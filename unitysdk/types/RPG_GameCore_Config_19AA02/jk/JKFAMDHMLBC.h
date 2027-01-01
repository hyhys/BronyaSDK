#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKFAMDHMLBC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0BA0E0)
#define JKFAMDHMLBC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0B9FC0)

namespace offsets {
struct JKFAMDHMLBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14134u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDCOFIOCJFO = 0x10u;
    static constexpr ::std::size_t kField_GAJICDKPHPA = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0BA0E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0B9FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKFAMDHMLBC_TypeDefinitionIndex = 14134u;
#pragma pack(push, 1)
class JKFAMDHMLBC : public ::Il2CppObject {
public:
    ::System::UInt32 BDCOFIOCJFO; // 0x10
    ::System::UInt32 GAJICDKPHPA; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0BA0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKFAMDHMLBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKFAMDHMLBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JKFAMDHMLBC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0B9FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JKFAMDHMLBC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKFAMDHMLBC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JKFAMDHMLBC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKFAMDHMLBC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKFAMDHMLBC) == 0x18, "JKFAMDHMLBC size mismatch");
static_assert(offsetof(JKFAMDHMLBC, BDCOFIOCJFO) == 0x10, "JKFAMDHMLBC.BDCOFIOCJFO offset mismatch");
static_assert(offsetof(JKFAMDHMLBC, GAJICDKPHPA) == 0x14, "JKFAMDHMLBC.GAJICDKPHPA offset mismatch");
UNITYSDK_DIAG_POP
