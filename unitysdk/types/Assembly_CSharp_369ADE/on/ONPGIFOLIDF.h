#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gd/GDMONJOAKHD.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ONPGIFOLIDF_CTOR_OFFSET UNITYSDK_OFFSET(0xD062DC0)
#define ONPGIFOLIDF_CIPJBBAOLBD_OFFSET UNITYSDK_OFFSET(0xD062E30)
#define ONPGIFOLIDF_CMPBIBPFODL_OFFSET UNITYSDK_OFFSET(0xD062E90)
#define ONPGIFOLIDF_CHECKSTREAMINGLOD_OFFSET UNITYSDK_OFFSET(0xD062F00)
#define ONPGIFOLIDF_FONPNGPBJON_OFFSET UNITYSDK_OFFSET(0xD062F90)
#define ONPGIFOLIDF_REGISTERINSTANCETOCULLINGSYSTEM_OFFSET UNITYSDK_OFFSET(0xD063250)
#define ONPGIFOLIDF_UNREGISTERINSTANCEFROMCULLINGSYSTEM_OFFSET UNITYSDK_OFFSET(0xD0632A0)

namespace offsets {
struct ONPGIFOLIDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77189u;
    static constexpr ::std::size_t kSize = 0x170u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD062DC0u;
    static constexpr ::std::uintptr_t kRva_CIPJBBAOLBD = 0xD062E30u;
    static constexpr int kSlot_CIPJBBAOLBD = 44;
    static constexpr ::std::uintptr_t kRva_CMPBIBPFODL = 0xD062E90u;
    static constexpr int kSlot_CMPBIBPFODL = 15;
    static constexpr ::std::uintptr_t kRva_CheckStreamingLod = 0xD062F00u;
    static constexpr int kSlot_CheckStreamingLod = 40;
    static constexpr ::std::uintptr_t kRva_FONPNGPBJON = 0xD062F90u;
    static constexpr int kSlot_FONPNGPBJON = 12;
    static constexpr ::std::uintptr_t kRva_m_RegisterInstanceToCullingSystem = 0xD063250u;
    static constexpr int kSlot_m_RegisterInstanceToCullingSystem = 46;
    static constexpr ::std::uintptr_t kRva_m_UnRegisterInstanceFromCullingSystem = 0xD0632A0u;
    static constexpr int kSlot_m_UnRegisterInstanceFromCullingSystem = 47;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONPGIFOLIDF_TypeDefinitionIndex = 77189u;
#pragma pack(push, 1)
class ONPGIFOLIDF : public ::GDMONJOAKHD {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingLayerDetail*, ::LJFHKAJPFNE*, ::KLEFGGIHGMI*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD062DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::OpenWorld::StreamingLayerDetail* a1, ::LJFHKAJPFNE* a2, ::KLEFGGIHGMI* a3, ::UnityEngine::GameObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONPGIFOLIDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingLayerDetail*, ::LJFHKAJPFNE*, ::KLEFGGIHGMI*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONPGIFOLIDF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CIPJBBAOLBD = ::HPKACEPPPCA* (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_CIPJBBAOLBD { static constexpr ::std::uintptr_t rva = 0xD062E30u; static constexpr int slot = 44; static constexpr ::std::string_view name = "CIPJBBAOLBD"; using Fn = Fn_CIPJBBAOLBD; };
    ::HPKACEPPPCA* CIPJBBAOLBD(::RPG::Client::OpenWorld::StreamingItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONPGIFOLIDF_CIPJBBAOLBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPKACEPPPCA* (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONPGIFOLIDF_CIPJBBAOLBD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HPKACEPPPCA* CallVirtual_CIPJBBAOLBD(::RPG::Client::OpenWorld::StreamingItemData* a1) {
        return ::unitysdk::invoke_virtual<::HPKACEPPPCA*>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
    using Fn_CMPBIBPFODL = ::System::Void (*)(void*, ::APLEMBNFLAA*, ::System::Boolean, ::System::Single, ::OIDDJJLHGKO*, const ::MethodInfo*);
    struct Hook_CMPBIBPFODL { static constexpr ::std::uintptr_t rva = 0xD062E90u; static constexpr int slot = 15; static constexpr ::std::string_view name = "CMPBIBPFODL"; using Fn = Fn_CMPBIBPFODL; };
    ::System::Void CMPBIBPFODL(::APLEMBNFLAA* a1, ::System::Boolean a2, ::System::Single a3, ::OIDDJJLHGKO* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONPGIFOLIDF_CMPBIBPFODL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APLEMBNFLAA*, ::System::Boolean, ::System::Single, ::OIDDJJLHGKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONPGIFOLIDF_CMPBIBPFODL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_CMPBIBPFODL(::APLEMBNFLAA* a1, ::System::Boolean a2, ::System::Single a3, ::OIDDJJLHGKO* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2, a3, a4);
    }
    using Fn_CheckStreamingLod = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_CheckStreamingLod { static constexpr ::std::uintptr_t rva = 0xD062F00u; static constexpr int slot = 40; static constexpr ::std::string_view name = "CheckStreamingLod"; using Fn = Fn_CheckStreamingLod; };
    ::System::Void CheckStreamingLod(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single* a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONPGIFOLIDF_CHECKSTREAMINGLOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONPGIFOLIDF_CHECKSTREAMINGLOD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_CheckStreamingLod(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single* a3, ::System::Single* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40, a1, a2, a3, a4);
    }
    using Fn_FONPNGPBJON = ::System::Void (*)(void*, ::OIDDJJLHGKO*, ::APLEMBNFLAA*, ::System::Boolean, ::HPKACEPPPCA*, ::RPG::Client::OpenWorld::StreamingItemData*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FONPNGPBJON { static constexpr ::std::uintptr_t rva = 0xD062F90u; static constexpr int slot = 12; static constexpr ::std::string_view name = "FONPNGPBJON"; using Fn = Fn_FONPNGPBJON; };
    ::System::Void FONPNGPBJON(::OIDDJJLHGKO* a1, ::APLEMBNFLAA* a2, ::System::Boolean a3, ::HPKACEPPPCA* a4, ::RPG::Client::OpenWorld::StreamingItemData* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONPGIFOLIDF_FONPNGPBJON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIDDJJLHGKO*, ::APLEMBNFLAA*, ::System::Boolean, ::HPKACEPPPCA*, ::RPG::Client::OpenWorld::StreamingItemData*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONPGIFOLIDF_FONPNGPBJON_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Void CallVirtual_FONPNGPBJON(::OIDDJJLHGKO* a1, ::APLEMBNFLAA* a2, ::System::Boolean a3, ::HPKACEPPPCA* a4, ::RPG::Client::OpenWorld::StreamingItemData* a5, ::Il2CppObject* a6) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3, a4, a5, a6);
    }
    using Fn_m_RegisterInstanceToCullingSystem = ::System::Void (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*);
    struct Hook_m_RegisterInstanceToCullingSystem { static constexpr ::std::uintptr_t rva = 0xD063250u; static constexpr int slot = 46; static constexpr ::std::string_view name = "_RegisterInstanceToCullingSystem"; using Fn = Fn_m_RegisterInstanceToCullingSystem; };
    ::System::Void m_RegisterInstanceToCullingSystem(::HPKACEPPPCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONPGIFOLIDF_REGISTERINSTANCETOCULLINGSYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONPGIFOLIDF_REGISTERINSTANCETOCULLINGSYSTEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_RegisterInstanceToCullingSystem(::HPKACEPPPCA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46, a1);
    }
    using Fn_m_UnRegisterInstanceFromCullingSystem = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_m_UnRegisterInstanceFromCullingSystem { static constexpr ::std::uintptr_t rva = 0xD0632A0u; static constexpr int slot = 47; static constexpr ::std::string_view name = "_UnRegisterInstanceFromCullingSystem"; using Fn = Fn_m_UnRegisterInstanceFromCullingSystem; };
    ::System::Void m_UnRegisterInstanceFromCullingSystem(::RPG::Client::OpenWorld::StreamingItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONPGIFOLIDF_UNREGISTERINSTANCEFROMCULLINGSYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONPGIFOLIDF_UNREGISTERINSTANCEFROMCULLINGSYSTEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnRegisterInstanceFromCullingSystem(::RPG::Client::OpenWorld::StreamingItemData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONPGIFOLIDF) == 0x170, "ONPGIFOLIDF size mismatch");
UNITYSDK_DIAG_POP
