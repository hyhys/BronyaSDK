#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OBDLPMBNHDK_CTOR_OFFSET UNITYSDK_OFFSET(0xCE515C0)
#define OBDLPMBNHDK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCE515F0)
#define OBDLPMBNHDK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCE51630)
#define OBDLPMBNHDK_IMPCLGNNONP_OFFSET UNITYSDK_OFFSET(0xCE51870)

namespace offsets {
struct OBDLPMBNHDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57499u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE515C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCE515F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCE51630u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_IMPCLGNNONP = 0xCE51870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBDLPMBNHDK_TypeDefinitionIndex = 57499u;
#pragma pack(push, 1)
class OBDLPMBNHDK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ModifyCharacterOutlineTargetRender*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE515C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ModifyCharacterOutlineTargetRender* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBDLPMBNHDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ModifyCharacterOutlineTargetRender*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBDLPMBNHDK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCE515F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBDLPMBNHDK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBDLPMBNHDK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCE51630u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBDLPMBNHDK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBDLPMBNHDK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IMPCLGNNONP = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IMPCLGNNONP { static constexpr ::std::uintptr_t rva = 0xCE51870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMPCLGNNONP"; using Fn = Fn_IMPCLGNNONP; };
    ::Il2CppObject* IMPCLGNNONP(::Il2CppObject* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBDLPMBNHDK_IMPCLGNNONP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBDLPMBNHDK_IMPCLGNNONP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
