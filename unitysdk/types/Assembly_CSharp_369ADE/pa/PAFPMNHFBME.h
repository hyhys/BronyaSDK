#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PAFPMNHFBME_CTOR_OFFSET UNITYSDK_OFFSET(0xD0D8350)
#define PAFPMNHFBME_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD0D82C0)
#define PAFPMNHFBME_OGBDMDNNFPI_OFFSET UNITYSDK_OFFSET(0xD0D8360)
#define PAFPMNHFBME_NNCHPNEAGKE_OFFSET UNITYSDK_OFFSET(0xD0D83C0)
#define PAFPMNHFBME_ELCCOJBFIIE_OFFSET UNITYSDK_OFFSET(0xD0D8460)
#define PAFPMNHFBME_MLMMMCFHJFD_OFFSET UNITYSDK_OFFSET(0xD0D84E0)
#define PAFPMNHFBME_MJHIFABJDHJ_OFFSET UNITYSDK_OFFSET(0xD0D8520)

namespace offsets {
struct PAFPMNHFBME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75663u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADEINJIJCHG = 0x10u;
    static constexpr ::std::size_t kField_IFIMNENDJMJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0D8350u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD0D82C0u;
    static constexpr ::std::uintptr_t kRva_OGBDMDNNFPI = 0xD0D8360u;
    static constexpr ::std::uintptr_t kRva_NNCHPNEAGKE = 0xD0D83C0u;
    static constexpr ::std::uintptr_t kRva_ELCCOJBFIIE = 0xD0D8460u;
    static constexpr ::std::uintptr_t kRva_MLMMMCFHJFD = 0xD0D84E0u;
    static constexpr ::std::uintptr_t kRva_MJHIFABJDHJ = 0xD0D8520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAFPMNHFBME_TypeDefinitionIndex = 75663u;
#pragma pack(push, 1)
class PAFPMNHFBME : public ::Il2CppObject {
public:
    ::RPG::Client::SimpleTextStyleController* ADEINJIJCHG; // 0x10
    ::HDLBCFBLGKN* IFIMNENDJMJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0D8350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAFPMNHFBME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAFPMNHFBME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PAFPMNHFBME* (*)(::RPG::Client::SimpleTextStyleController*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD0D82C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::PAFPMNHFBME* BPLPBPMEODA(::RPG::Client::SimpleTextStyleController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAFPMNHFBME_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PAFPMNHFBME* (*)(::RPG::Client::SimpleTextStyleController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAFPMNHFBME_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OGBDMDNNFPI = ::System::Void (*)(void*, ::DamageTextStyle*, const ::MethodInfo*);
    struct Hook_OGBDMDNNFPI { static constexpr ::std::uintptr_t rva = 0xD0D8360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGBDMDNNFPI"; using Fn = Fn_OGBDMDNNFPI; };
    ::System::Void OGBDMDNNFPI(::DamageTextStyle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAFPMNHFBME_OGBDMDNNFPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DamageTextStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAFPMNHFBME_OGBDMDNNFPI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNCHPNEAGKE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NNCHPNEAGKE { static constexpr ::std::uintptr_t rva = 0xD0D83C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNCHPNEAGKE"; using Fn = Fn_NNCHPNEAGKE; };
    ::System::Void NNCHPNEAGKE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAFPMNHFBME_NNCHPNEAGKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAFPMNHFBME_NNCHPNEAGKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ELCCOJBFIIE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ELCCOJBFIIE { static constexpr ::std::uintptr_t rva = 0xD0D8460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELCCOJBFIIE"; using Fn = Fn_ELCCOJBFIIE; };
    ::System::Void ELCCOJBFIIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAFPMNHFBME_ELCCOJBFIIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAFPMNHFBME_ELCCOJBFIIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MLMMMCFHJFD = ::HDLBCFBLGKN* (*)(void*, const ::MethodInfo*);
    struct Hook_MLMMMCFHJFD { static constexpr ::std::uintptr_t rva = 0xD0D84E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLMMMCFHJFD"; using Fn = Fn_MLMMMCFHJFD; };
    ::HDLBCFBLGKN* MLMMMCFHJFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAFPMNHFBME_MLMMMCFHJFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HDLBCFBLGKN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAFPMNHFBME_MLMMMCFHJFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MJHIFABJDHJ = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_MJHIFABJDHJ { static constexpr ::std::uintptr_t rva = 0xD0D8520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJHIFABJDHJ"; using Fn = Fn_MJHIFABJDHJ; };
    ::UnityEngine::Transform* MJHIFABJDHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAFPMNHFBME_MJHIFABJDHJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAFPMNHFBME_MJHIFABJDHJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAFPMNHFBME) == 0x20, "PAFPMNHFBME size mismatch");
static_assert(offsetof(PAFPMNHFBME, ADEINJIJCHG) == 0x10, "PAFPMNHFBME.ADEINJIJCHG offset mismatch");
static_assert(offsetof(PAFPMNHFBME, IFIMNENDJMJ) == 0x18, "PAFPMNHFBME.IFIMNENDJMJ offset mismatch");
UNITYSDK_DIAG_POP
