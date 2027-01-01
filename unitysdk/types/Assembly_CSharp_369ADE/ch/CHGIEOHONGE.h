#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHGIEOHONGE_CTOR_OFFSET UNITYSDK_OFFSET(0xE29F160)
#define CHGIEOHONGE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xE29F190)
#define CHGIEOHONGE_MGGPHJADAAG_OFFSET UNITYSDK_OFFSET(0xE29F8B0)

namespace offsets {
struct CHGIEOHONGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54595u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE29F160u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xE29F190u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_MGGPHJADAAG = 0xE29F8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHGIEOHONGE_TypeDefinitionIndex = 54595u;
#pragma pack(push, 1)
class CHGIEOHONGE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvForceSetNpcAlertValue*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE29F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvForceSetNpcAlertValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGIEOHONGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvForceSetNpcAlertValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGIEOHONGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xE29F190u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGIEOHONGE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGIEOHONGE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MGGPHJADAAG = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*);
    struct Hook_MGGPHJADAAG { static constexpr ::std::uintptr_t rva = 0xE29F8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGGPHJADAAG"; using Fn = Fn_MGGPHJADAAG; };
    ::System::Boolean MGGPHJADAAG(::RPG::GameCore::GameEntity* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGIEOHONGE_MGGPHJADAAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGIEOHONGE_MGGPHJADAAG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
