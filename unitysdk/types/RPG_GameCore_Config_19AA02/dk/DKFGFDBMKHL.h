#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DKFGFDBMKHL_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED7C930)
#define DKFGFDBMKHL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED7C810)

namespace offsets {
struct DKFGFDBMKHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13775u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OPJDGJNAKFF = 0x10u;
    static constexpr ::std::size_t kField_ACCJKGEKHKP = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED7C930u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED7C810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKFGFDBMKHL_TypeDefinitionIndex = 13775u;
#pragma pack(push, 1)
class DKFGFDBMKHL : public ::Il2CppObject {
public:
    ::System::UInt32 OPJDGJNAKFF; // 0x10
    ::System::UInt32 ACCJKGEKHKP; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED7C930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKFGFDBMKHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKFGFDBMKHL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DKFGFDBMKHL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED7C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DKFGFDBMKHL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKFGFDBMKHL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DKFGFDBMKHL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKFGFDBMKHL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKFGFDBMKHL) == 0x18, "DKFGFDBMKHL size mismatch");
static_assert(offsetof(DKFGFDBMKHL, OPJDGJNAKFF) == 0x10, "DKFGFDBMKHL.OPJDGJNAKFF offset mismatch");
static_assert(offsetof(DKFGFDBMKHL, ACCJKGEKHKP) == 0x14, "DKFGFDBMKHL.ACCJKGEKHKP offset mismatch");
UNITYSDK_DIAG_POP
