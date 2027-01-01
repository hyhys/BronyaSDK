#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDKGGIEGJJK_CTOR_OFFSET UNITYSDK_OFFSET(0xDAF22E0)
#define CDKGGIEGJJK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xDAF2310)
#define CDKGGIEGJJK_NHAKPCPMNFF_OFFSET UNITYSDK_OFFSET(0xDAF28E0)

namespace offsets {
struct CDKGGIEGJJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60281u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAF22E0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xDAF2310u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_NHAKPCPMNFF = 0xDAF28E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDKGGIEGJJK_TypeDefinitionIndex = 60281u;
#pragma pack(push, 1)
class CDKGGIEGJJK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdventureRevivePlayer*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAF22E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdventureRevivePlayer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDKGGIEGJJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdventureRevivePlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDKGGIEGJJK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xDAF2310u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDKGGIEGJJK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDKGGIEGJJK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NHAKPCPMNFF = ::System::Void (*)(void*, ::RPG::Client::MemberData*, const ::MethodInfo*);
    struct Hook_NHAKPCPMNFF { static constexpr ::std::uintptr_t rva = 0xDAF28E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHAKPCPMNFF"; using Fn = Fn_NHAKPCPMNFF; };
    ::System::Void NHAKPCPMNFF(::RPG::Client::MemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDKGGIEGJJK_NHAKPCPMNFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDKGGIEGJJK_NHAKPCPMNFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
