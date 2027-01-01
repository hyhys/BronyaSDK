#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFKIODJNHHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x162F05F0)
#define EFKIODJNHHJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x162F0620)
#define EFKIODJNHHJ_CMDBOHMFIOP_OFFSET UNITYSDK_OFFSET(0x162F1A40)
#define EFKIODJNHHJ_NPNDBALHAEC_OFFSET UNITYSDK_OFFSET(0x162F1210)

namespace offsets {
struct EFKIODJNHHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57414u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162F05F0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x162F0620u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_CMDBOHMFIOP = 0x162F1A40u;
    static constexpr ::std::uintptr_t kRva_NPNDBALHAEC = 0x162F1210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFKIODJNHHJ_TypeDefinitionIndex = 57414u;
#pragma pack(push, 1)
class EFKIODJNHHJ : public ::Il2CppObject {
public:
    using u_u_c = ::EFKIODJNHHJ__u_u_c;
    using u_u_c_u_DisplayClass3_0 = ::EFKIODJNHHJ__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass3_1 = ::EFKIODJNHHJ__u_u_c_u_DisplayClass3_1;
    using u_u_c_u_DisplayClass3_2 = ::EFKIODJNHHJ__u_u_c_u_DisplayClass3_2;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::InfectModifier*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162F05F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::InfectModifier* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKIODJNHHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::InfectModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKIODJNHHJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x162F0620u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKIODJNHHJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKIODJNHHJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CMDBOHMFIOP = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CMDBOHMFIOP { static constexpr ::std::uintptr_t rva = 0x162F1A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMDBOHMFIOP"; using Fn = Fn_CMDBOHMFIOP; };
    ::System::Boolean CMDBOHMFIOP(::RPG::GameCore::TurnBasedModifierInstance* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKIODJNHHJ_CMDBOHMFIOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKIODJNHHJ_CMDBOHMFIOP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NPNDBALHAEC = ::System::Void (*)(void*, ::Il2CppList<::HIOAMIPNLIN*>*, const ::MethodInfo*);
    struct Hook_NPNDBALHAEC { static constexpr ::std::uintptr_t rva = 0x162F1210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPNDBALHAEC"; using Fn = Fn_NPNDBALHAEC; };
    ::System::Void NPNDBALHAEC(::Il2CppList<::HIOAMIPNLIN*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKIODJNHHJ_NPNDBALHAEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HIOAMIPNLIN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKIODJNHHJ_NPNDBALHAEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
