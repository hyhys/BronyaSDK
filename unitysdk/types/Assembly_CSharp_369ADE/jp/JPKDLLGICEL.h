#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JPKDLLGICEL_CTOR_OFFSET UNITYSDK_OFFSET(0xC1E2CA0)
#define JPKDLLGICEL_CMBBOCIANPD_OFFSET UNITYSDK_OFFSET(0xC1E2CD0)
#define JPKDLLGICEL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC1E3320)

namespace offsets {
struct JPKDLLGICEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54688u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1E2CA0u;
    static constexpr ::std::uintptr_t kRva_CMBBOCIANPD = 0xC1E2CD0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC1E3320u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPKDLLGICEL_TypeDefinitionIndex = 54688u;
#pragma pack(push, 1)
class JPKDLLGICEL : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::JPKDLLGICEL__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvPlayerForceUseDefaultOutfit*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1E2CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvPlayerForceUseDefaultOutfit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKDLLGICEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvPlayerForceUseDefaultOutfit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKDLLGICEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CMBBOCIANPD = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CMBBOCIANPD { static constexpr ::std::uintptr_t rva = 0xC1E2CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMBBOCIANPD"; using Fn = Fn_CMBBOCIANPD; };
    ::System::Void CMBBOCIANPD(::RPG::GameCore::GameEntity* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKDLLGICEL_CMBBOCIANPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKDLLGICEL_CMBBOCIANPD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC1E3320u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKDLLGICEL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKDLLGICEL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
