#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define CCJBHAPJLEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB9D6F0)
#define CCJBHAPJLEL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB9D550)

namespace offsets {
struct CCJBHAPJLEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17596u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BMMCDIJNDLP = 0x10u;
    static constexpr ::std::size_t kField_OGNBBKOJJOL = 0x18u;
    static constexpr ::std::size_t kField_DEKLOHIDHCO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB9D6F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB9D550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCJBHAPJLEL_TypeDefinitionIndex = 17596u;
#pragma pack(push, 1)
class CCJBHAPJLEL : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::NCOOOFILFOE*>* BMMCDIJNDLP; // 0x10
    ::Il2CppArray<::BMAGJGLPIIF>* OGNBBKOJJOL; // 0x18
    ::System::UInt64 DEKLOHIDHCO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB9D6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCJBHAPJLEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCJBHAPJLEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CCJBHAPJLEL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB9D550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CCJBHAPJLEL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCJBHAPJLEL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CCJBHAPJLEL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCJBHAPJLEL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCJBHAPJLEL) == 0x28, "CCJBHAPJLEL size mismatch");
static_assert(offsetof(CCJBHAPJLEL, BMMCDIJNDLP) == 0x10, "CCJBHAPJLEL.BMMCDIJNDLP offset mismatch");
static_assert(offsetof(CCJBHAPJLEL, OGNBBKOJJOL) == 0x18, "CCJBHAPJLEL.OGNBBKOJJOL offset mismatch");
static_assert(offsetof(CCJBHAPJLEL, DEKLOHIDHCO) == 0x20, "CCJBHAPJLEL.DEKLOHIDHCO offset mismatch");
UNITYSDK_DIAG_POP
