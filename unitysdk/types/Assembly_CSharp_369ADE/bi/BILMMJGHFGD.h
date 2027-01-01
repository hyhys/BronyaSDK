#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BILMMJGHFGD_CTOR_OFFSET UNITYSDK_OFFSET(0xC55FCD0)
#define BILMMJGHFGD_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC55FB80)
#define BILMMJGHFGD_CBHGEGECCDH_OFFSET UNITYSDK_OFFSET(0xC55FBD0)
#define BILMMJGHFGD_AJFDLJJCFGA_OFFSET UNITYSDK_OFFSET(0xC55FC30)
#define BILMMJGHFGD_PNJKFOILFOB_OFFSET UNITYSDK_OFFSET(0xC55FC80)

namespace offsets {
struct BILMMJGHFGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75194u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC55FCD0u;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xC55FB80u;
    static constexpr int kSlot_NKPPGDENJAE = 4;
    static constexpr ::std::uintptr_t kRva_CBHGEGECCDH = 0xC55FBD0u;
    static constexpr int kSlot_CBHGEGECCDH = 5;
    static constexpr ::std::uintptr_t kRva_AJFDLJJCFGA = 0xC55FC30u;
    static constexpr int kSlot_AJFDLJJCFGA = 6;
    static constexpr ::std::uintptr_t kRva_PNJKFOILFOB = 0xC55FC80u;
    static constexpr int kSlot_PNJKFOILFOB = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BILMMJGHFGD_TypeDefinitionIndex = 75194u;
#pragma pack(push, 1)
class BILMMJGHFGD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC55FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILMMJGHFGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILMMJGHFGD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::KNOCJADNCOA*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xC55FB80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::KNOCJADNCOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILMMJGHFGD_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KNOCJADNCOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILMMJGHFGD_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NKPPGDENJAE(::KNOCJADNCOA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CBHGEGECCDH = ::Il2CppObject* (*)(void*, ::RPG::Client::UISkillIndex, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CBHGEGECCDH { static constexpr ::std::uintptr_t rva = 0xC55FBD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CBHGEGECCDH"; using Fn = Fn_CBHGEGECCDH; };
    ::Il2CppObject* CBHGEGECCDH(::RPG::Client::UISkillIndex a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILMMJGHFGD_CBHGEGECCDH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::UISkillIndex, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILMMJGHFGD_CBHGEGECCDH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CBHGEGECCDH(::RPG::Client::UISkillIndex a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_AJFDLJJCFGA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AJFDLJJCFGA { static constexpr ::std::uintptr_t rva = 0xC55FC30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AJFDLJJCFGA"; using Fn = Fn_AJFDLJJCFGA; };
    ::Il2CppObject* AJFDLJJCFGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILMMJGHFGD_AJFDLJJCFGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILMMJGHFGD_AJFDLJJCFGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_AJFDLJJCFGA() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PNJKFOILFOB = ::RPG::Client::UISkillIndex (*)(void*, ::RPG::Client::UISkillIndex, const ::MethodInfo*);
    struct Hook_PNJKFOILFOB { static constexpr ::std::uintptr_t rva = 0xC55FC80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PNJKFOILFOB"; using Fn = Fn_PNJKFOILFOB; };
    ::RPG::Client::UISkillIndex PNJKFOILFOB(::RPG::Client::UISkillIndex a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILMMJGHFGD_PNJKFOILFOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UISkillIndex (*)(void*, ::RPG::Client::UISkillIndex, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILMMJGHFGD_PNJKFOILFOB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::UISkillIndex CallVirtual_PNJKFOILFOB(::RPG::Client::UISkillIndex a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::UISkillIndex>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BILMMJGHFGD) == 0x10, "BILMMJGHFGD size mismatch");
UNITYSDK_DIAG_POP
