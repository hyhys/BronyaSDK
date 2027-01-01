#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NMHEPKCFAFH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2D3430)
#define NMHEPKCFAFH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2D32E0)

namespace offsets {
struct NMHEPKCFAFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12109u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFLIFKBEOPJ = 0x10u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2D3430u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2D32E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMHEPKCFAFH_TypeDefinitionIndex = 12109u;
#pragma pack(push, 1)
class NMHEPKCFAFH : public ::Il2CppObject {
public:
    ::System::String* BFLIFKBEOPJ; // 0x10
    ::System::Int16 MNDFOPKBHKP; // 0x18
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2D3430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMHEPKCFAFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMHEPKCFAFH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NMHEPKCFAFH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2D32E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NMHEPKCFAFH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMHEPKCFAFH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NMHEPKCFAFH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMHEPKCFAFH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMHEPKCFAFH) == 0x20, "NMHEPKCFAFH size mismatch");
static_assert(offsetof(NMHEPKCFAFH, BFLIFKBEOPJ) == 0x10, "NMHEPKCFAFH.BFLIFKBEOPJ offset mismatch");
static_assert(offsetof(NMHEPKCFAFH, MNDFOPKBHKP) == 0x18, "NMHEPKCFAFH.MNDFOPKBHKP offset mismatch");
UNITYSDK_DIAG_POP
