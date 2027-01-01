#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EPLKINIKIKP_CTOR_OFFSET UNITYSDK_OFFSET(0x16FC4280)
#define EPLKINIKIKP_NGLBIFBAEPE_OFFSET UNITYSDK_OFFSET(0x16FC42B0)
#define EPLKINIKIKP_IOFCDLPDLEL_OFFSET UNITYSDK_OFFSET(0x16FC43B0)
#define EPLKINIKIKP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16FC4B10)

namespace offsets {
struct EPLKINIKIKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54725u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FC4280u;
    static constexpr ::std::uintptr_t kRva_NGLBIFBAEPE = 0x16FC42B0u;
    static constexpr ::std::uintptr_t kRva_IOFCDLPDLEL = 0x16FC43B0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16FC4B10u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPLKINIKIKP_TypeDefinitionIndex = 54725u;
#pragma pack(push, 1)
class EPLKINIKIKP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvSetupButtonListTrigger*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FC4280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvSetupButtonListTrigger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLKINIKIKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvSetupButtonListTrigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLKINIKIKP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NGLBIFBAEPE = ::RPG::GameCore::PropButtonConfig* (*)(void*, ::System::String*, ::Il2CppArray<::RPG::GameCore::PropButtonConfig*>*, const ::MethodInfo*);
    struct Hook_NGLBIFBAEPE { static constexpr ::std::uintptr_t rva = 0x16FC42B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGLBIFBAEPE"; using Fn = Fn_NGLBIFBAEPE; };
    ::RPG::GameCore::PropButtonConfig* NGLBIFBAEPE(::System::String* a1, ::Il2CppArray<::RPG::GameCore::PropButtonConfig*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLKINIKIKP_NGLBIFBAEPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropButtonConfig* (*)(void*, ::System::String*, ::Il2CppArray<::RPG::GameCore::PropButtonConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLKINIKIKP_NGLBIFBAEPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IOFCDLPDLEL = ::Il2CppList<::ILLJOMOEJGF*>* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IOFCDLPDLEL { static constexpr ::std::uintptr_t rva = 0x16FC43B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOFCDLPDLEL"; using Fn = Fn_IOFCDLPDLEL; };
    ::Il2CppList<::ILLJOMOEJGF*>* IOFCDLPDLEL(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLKINIKIKP_IOFCDLPDLEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::ILLJOMOEJGF*>* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLKINIKIKP_IOFCDLPDLEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16FC4B10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLKINIKIKP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLKINIKIKP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
