#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jo/JOGBIBJLPJB.h"

#define GNHANKEMGLG_CTOR_OFFSET UNITYSDK_OFFSET(0x175A9480)
#define GNHANKEMGLG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x175A9140)
#define GNHANKEMGLG_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x175A9290)
#define GNHANKEMGLG_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0x175A92F0)
#define GNHANKEMGLG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x175A9350)
#define GNHANKEMGLG_JLKGHDHOCLE_OFFSET UNITYSDK_OFFSET(0x175A93B0)
#define GNHANKEMGLG_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x175A9440)
#define GNHANKEMGLG_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x175A9450)
#define GNHANKEMGLG_GET_INFO_OFFSET UNITYSDK_OFFSET(0x175A9460)
#define GNHANKEMGLG_SET_INFO_OFFSET UNITYSDK_OFFSET(0x175A9470)

namespace offsets {
struct GNHANKEMGLG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72495u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Instance_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Info_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175A9480u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x175A9140u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x175A9290u;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0x175A92F0u;
    static constexpr int kSlot_DFFCHNLKELO = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x175A9350u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JLKGHDHOCLE = 0x175A93B0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x175A9440u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0x175A9450u;
    static constexpr ::std::uintptr_t kRva_get_Info = 0x175A9460u;
    static constexpr ::std::uintptr_t kRva_set_Info = 0x175A9470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNHANKEMGLG_TypeDefinitionIndex = 72495u;
#pragma pack(push, 1)
class GNHANKEMGLG : public ::Il2CppObject {
public:
    ::PEELDCHBLJK* m_Instance_k_u_BackingField; // 0x10
    ::RPG::GameCore::LevelPedestrianV2SpawnGroupInfo* m_Info_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175A9480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHANKEMGLG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHANKEMGLG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GNHANKEMGLG* (*)(::PEELDCHBLJK*, ::RPG::GameCore::LevelPedestrianV2SpawnGroupInfo*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x175A9140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GNHANKEMGLG* BPLPBPMEODA(::PEELDCHBLJK* a1, ::RPG::GameCore::LevelPedestrianV2SpawnGroupInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHANKEMGLG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNHANKEMGLG* (*)(::PEELDCHBLJK*, ::RPG::GameCore::LevelPedestrianV2SpawnGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHANKEMGLG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::PEELDCHBLJK*, ::RPG::GameCore::LevelPedestrianV2SpawnGroupInfo*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x175A9290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::PEELDCHBLJK* a1, ::RPG::GameCore::LevelPedestrianV2SpawnGroupInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHANKEMGLG_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEELDCHBLJK*, ::RPG::GameCore::LevelPedestrianV2SpawnGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHANKEMGLG_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0x175A92F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHANKEMGLG_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHANKEMGLG_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFFCHNLKELO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x175A9350u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHANKEMGLG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHANKEMGLG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JLKGHDHOCLE = ::LAJCPEFEOPN* (*)(void*, ::JOGBIBJLPJB, ::RPG::Client::EPedestrianV2MotionState, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JLKGHDHOCLE { static constexpr ::std::uintptr_t rva = 0x175A93B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLKGHDHOCLE"; using Fn = Fn_JLKGHDHOCLE; };
    ::LAJCPEFEOPN* JLKGHDHOCLE(::JOGBIBJLPJB a1, ::RPG::Client::EPedestrianV2MotionState a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHANKEMGLG_JLKGHDHOCLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LAJCPEFEOPN* (*)(void*, ::JOGBIBJLPJB, ::RPG::Client::EPedestrianV2MotionState, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHANKEMGLG_JLKGHDHOCLE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Instance = ::PEELDCHBLJK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x175A9440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    ::PEELDCHBLJK* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHANKEMGLG_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PEELDCHBLJK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHANKEMGLG_GET_INSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(void*, ::PEELDCHBLJK*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0x175A9450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    ::System::Void set_Instance(::PEELDCHBLJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHANKEMGLG_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEELDCHBLJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHANKEMGLG_SET_INSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Info = ::RPG::GameCore::LevelPedestrianV2SpawnGroupInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Info { static constexpr ::std::uintptr_t rva = 0x175A9460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Info"; using Fn = Fn_get_Info; };
    ::RPG::GameCore::LevelPedestrianV2SpawnGroupInfo* get_Info(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHANKEMGLG_GET_INFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelPedestrianV2SpawnGroupInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHANKEMGLG_GET_INFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Info = ::System::Void (*)(void*, ::RPG::GameCore::LevelPedestrianV2SpawnGroupInfo*, const ::MethodInfo*);
    struct Hook_set_Info { static constexpr ::std::uintptr_t rva = 0x175A9470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Info"; using Fn = Fn_set_Info; };
    ::System::Void set_Info(::RPG::GameCore::LevelPedestrianV2SpawnGroupInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHANKEMGLG_SET_INFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelPedestrianV2SpawnGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHANKEMGLG_SET_INFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNHANKEMGLG) == 0x20, "GNHANKEMGLG size mismatch");
static_assert(offsetof(GNHANKEMGLG, m_Instance_k_u_BackingField) == 0x10, "GNHANKEMGLG.m_Instance_k_u_BackingField offset mismatch");
static_assert(offsetof(GNHANKEMGLG, m_Info_k_u_BackingField) == 0x18, "GNHANKEMGLG.m_Info_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
