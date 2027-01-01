#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gd/GDMONJOAKHD.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BIICGKJAGAG_CTOR_OFFSET UNITYSDK_OFFSET(0xC555490)
#define BIICGKJAGAG_CCTOR_OFFSET UNITYSDK_OFFSET(0xC556A10)
#define BIICGKJAGAG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC555700)
#define BIICGKJAGAG_DMCAONIEGAI_OFFSET UNITYSDK_OFFSET(0xC5558E0)
#define BIICGKJAGAG_KKEIHJIHMOE_OFFSET UNITYSDK_OFFSET(0xC555A20)
#define BIICGKJAGAG_GETITEMLODLEVEL_OFFSET UNITYSDK_OFFSET(0xC555AD0)
#define BIICGKJAGAG_EBBDALJMBNL_OFFSET UNITYSDK_OFFSET(0xC555CA0)
#define BIICGKJAGAG_EBBDALJMBNL_OFFSET_2 UNITYSDK_OFFSET(0xC556090)
#define BIICGKJAGAG_INSERTTOAOI_OFFSET UNITYSDK_OFFSET(0xC5561E0)
#define BIICGKJAGAG_REMOVEFROMAOI_OFFSET UNITYSDK_OFFSET(0xC5563A0)
#define BIICGKJAGAG_APHBCNILECE_OFFSET UNITYSDK_OFFSET(0xC556520)
#define BIICGKJAGAG_CIPJBBAOLBD_OFFSET UNITYSDK_OFFSET(0xC5565D0)
#define BIICGKJAGAG_CHECKSTREAMINGLOD_OFFSET UNITYSDK_OFFSET(0xC556630)
#define BIICGKJAGAG_IIGEFJJHHPK_OFFSET UNITYSDK_OFFSET(0xC5566E0)
#define BIICGKJAGAG_GPFLDHMJMMK_OFFSET UNITYSDK_OFFSET(0xC5567E0)
#define BIICGKJAGAG_LKINOKFJPCL_OFFSET UNITYSDK_OFFSET(0xC5569C0)
#define BIICGKJAGAG_LADNAEOBLJJ_OFFSET UNITYSDK_OFFSET(0xC556140)

namespace offsets {
struct BIICGKJAGAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77177u;
    static constexpr ::std::size_t kSize = 0x188u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKGFDENGLGG = 0x170u;
    static constexpr ::std::size_t kField_IKELPIKIICD = 0x178u;
    static constexpr ::std::size_t kField_KPNKEALKEGP = 0x180u;
    static constexpr ::std::uint32_t kStatic_GBOGNEMLFEP = 0x5A040u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC555490u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC556A10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC555700u;
    static constexpr int kSlot_Dispose = 33;
    static constexpr ::std::uintptr_t kRva_DMCAONIEGAI = 0xC5558E0u;
    static constexpr ::std::uintptr_t kRva_KKEIHJIHMOE = 0xC555A20u;
    static constexpr ::std::uintptr_t kRva_GetItemLodLevel = 0xC555AD0u;
    static constexpr int kSlot_GetItemLodLevel = 66;
    static constexpr ::std::uintptr_t kRva_EBBDALJMBNL = 0xC555CA0u;
    static constexpr ::std::uintptr_t kRva_EBBDALJMBNL_2 = 0xC556090u;
    static constexpr int kSlot_EBBDALJMBNL_2 = 57;
    static constexpr ::std::uintptr_t kRva_InsertToAOI = 0xC5561E0u;
    static constexpr int kSlot_InsertToAOI = 22;
    static constexpr ::std::uintptr_t kRva_RemoveFromAOI = 0xC5563A0u;
    static constexpr int kSlot_RemoveFromAOI = 23;
    static constexpr ::std::uintptr_t kRva_APHBCNILECE = 0xC556520u;
    static constexpr int kSlot_APHBCNILECE = 63;
    static constexpr ::std::uintptr_t kRva_CIPJBBAOLBD = 0xC5565D0u;
    static constexpr int kSlot_CIPJBBAOLBD = 44;
    static constexpr ::std::uintptr_t kRva_CheckStreamingLod = 0xC556630u;
    static constexpr int kSlot_CheckStreamingLod = 40;
    static constexpr ::std::uintptr_t kRva_IIGEFJJHHPK = 0xC5566E0u;
    static constexpr int kSlot_IIGEFJJHHPK = 41;
    static constexpr ::std::uintptr_t kRva_GPFLDHMJMMK = 0xC5567E0u;
    static constexpr int kSlot_GPFLDHMJMMK = 10;
    static constexpr ::std::uintptr_t kRva_LKINOKFJPCL = 0xC5569C0u;
    static constexpr ::std::uintptr_t kRva_LADNAEOBLJJ = 0xC556140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIICGKJAGAG_TypeDefinitionIndex = 77177u;
#pragma pack(push, 1)
class BIICGKJAGAG : public ::GDMONJOAKHD {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::OpenWorld::StreamingItemData*>* DKGFDENGLGG; // 0x170
    ::Il2CppObject* IKELPIKIICD; // 0x178
    ::Il2CppList<::System::String*>* KPNKEALKEGP; // 0x180
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::LodTemplate** StaticGet_GBOGNEMLFEP() noexcept {
        return reinterpret_cast<::RPG::GameCore::LodTemplate**>(::Il2CppClass::GetStaticFieldFromIndex(BIICGKJAGAG_TypeDefinitionIndex, 0x5A040u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingLayerDetail*, ::LJFHKAJPFNE*, ::KLEFGGIHGMI*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC555490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::OpenWorld::StreamingLayerDetail* a1, ::LJFHKAJPFNE* a2, ::KLEFGGIHGMI* a3, ::UnityEngine::GameObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIICGKJAGAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingLayerDetail*, ::LJFHKAJPFNE*, ::KLEFGGIHGMI*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIICGKJAGAG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC556A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIICGKJAGAG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIICGKJAGAG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC555700u; static constexpr int slot = 33; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIICGKJAGAG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIICGKJAGAG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_DMCAONIEGAI = ::System::Void (*)(void*, ::RPG::GameCore::HoyoTag*, const ::MethodInfo*);
    struct Hook_DMCAONIEGAI { static constexpr ::std::uintptr_t rva = 0xC5558E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMCAONIEGAI"; using Fn = Fn_DMCAONIEGAI; };
    ::System::Void DMCAONIEGAI(::RPG::GameCore::HoyoTag* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIICGKJAGAG_DMCAONIEGAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HoyoTag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIICGKJAGAG_DMCAONIEGAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKEIHJIHMOE = ::System::Void (*)(void*, ::RPG::GameCore::HoyoTag*, const ::MethodInfo*);
    struct Hook_KKEIHJIHMOE { static constexpr ::std::uintptr_t rva = 0xC555A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKEIHJIHMOE"; using Fn = Fn_KKEIHJIHMOE; };
    ::System::Void KKEIHJIHMOE(::RPG::GameCore::HoyoTag* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIICGKJAGAG_KKEIHJIHMOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HoyoTag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIICGKJAGAG_KKEIHJIHMOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetItemLodLevel = ::System::Int32 (*)(void*, ::OIDDJJLHGKO*, ::APLEMBNFLAA*, ::RPG::Client::OpenWorld::StreamingItemData*, ::RPG::Client::OpenWorld::StreamingItemData*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetItemLodLevel { static constexpr ::std::uintptr_t rva = 0xC555AD0u; static constexpr int slot = 66; static constexpr ::std::string_view name = "GetItemLodLevel"; using Fn = Fn_GetItemLodLevel; };
    ::System::Int32 GetItemLodLevel(::OIDDJJLHGKO* a1, ::APLEMBNFLAA* a2, ::RPG::Client::OpenWorld::StreamingItemData* a3, ::RPG::Client::OpenWorld::StreamingItemData* a4, ::System::Int32 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIICGKJAGAG_GETITEMLODLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::OIDDJJLHGKO*, ::APLEMBNFLAA*, ::RPG::Client::OpenWorld::StreamingItemData*, ::RPG::Client::OpenWorld::StreamingItemData*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIICGKJAGAG_GETITEMLODLEVEL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetItemLodLevel(::OIDDJJLHGKO* a1, ::APLEMBNFLAA* a2, ::RPG::Client::OpenWorld::StreamingItemData* a3, ::RPG::Client::OpenWorld::StreamingItemData* a4, ::System::Int32 a5, ::System::Boolean a6) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 66, a1, a2, a3, a4, a5, a6);
    }
    using Fn_EBBDALJMBNL = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EBBDALJMBNL { static constexpr ::std::uintptr_t rva = 0xC555CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBBDALJMBNL"; using Fn = Fn_EBBDALJMBNL; };
    ::System::Void EBBDALJMBNL(::RPG::Client::OpenWorld::StreamingItemData* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIICGKJAGAG_EBBDALJMBNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIICGKJAGAG_EBBDALJMBNL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EBBDALJMBNL_2 = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_EBBDALJMBNL_2 { static constexpr ::std::uintptr_t rva = 0xC556090u; static constexpr int slot = 57; static constexpr ::std::string_view name = "EBBDALJMBNL"; using Fn = Fn_EBBDALJMBNL_2; };
    ::System::Void EBBDALJMBNL_2(::RPG::Client::OpenWorld::StreamingItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIICGKJAGAG_EBBDALJMBNL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIICGKJAGAG_EBBDALJMBNL_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EBBDALJMBNL_2(::RPG::Client::OpenWorld::StreamingItemData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 57, a1);
    }
    using Fn_InsertToAOI = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_InsertToAOI { static constexpr ::std::uintptr_t rva = 0xC5561E0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "InsertToAOI"; using Fn = Fn_InsertToAOI; };
    ::System::Void InsertToAOI(::RPG::Client::OpenWorld::StreamingItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIICGKJAGAG_INSERTTOAOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIICGKJAGAG_INSERTTOAOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_InsertToAOI(::RPG::Client::OpenWorld::StreamingItemData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_RemoveFromAOI = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_RemoveFromAOI { static constexpr ::std::uintptr_t rva = 0xC5563A0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "RemoveFromAOI"; using Fn = Fn_RemoveFromAOI; };
    ::System::Void RemoveFromAOI(::RPG::Client::OpenWorld::StreamingItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIICGKJAGAG_REMOVEFROMAOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIICGKJAGAG_REMOVEFROMAOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveFromAOI(::RPG::Client::OpenWorld::StreamingItemData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_APHBCNILECE = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_APHBCNILECE { static constexpr ::std::uintptr_t rva = 0xC556520u; static constexpr int slot = 63; static constexpr ::std::string_view name = "APHBCNILECE"; using Fn = Fn_APHBCNILECE; };
    ::System::Void APHBCNILECE(::RPG::Client::OpenWorld::StreamingItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIICGKJAGAG_APHBCNILECE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIICGKJAGAG_APHBCNILECE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_APHBCNILECE(::RPG::Client::OpenWorld::StreamingItemData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 63, a1);
    }
    using Fn_CIPJBBAOLBD = ::HPKACEPPPCA* (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_CIPJBBAOLBD { static constexpr ::std::uintptr_t rva = 0xC5565D0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "CIPJBBAOLBD"; using Fn = Fn_CIPJBBAOLBD; };
    ::HPKACEPPPCA* CIPJBBAOLBD(::RPG::Client::OpenWorld::StreamingItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIICGKJAGAG_CIPJBBAOLBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPKACEPPPCA* (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIICGKJAGAG_CIPJBBAOLBD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HPKACEPPPCA* CallVirtual_CIPJBBAOLBD(::RPG::Client::OpenWorld::StreamingItemData* a1) {
        return ::unitysdk::invoke_virtual<::HPKACEPPPCA*>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
    using Fn_CheckStreamingLod = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_CheckStreamingLod { static constexpr ::std::uintptr_t rva = 0xC556630u; static constexpr int slot = 40; static constexpr ::std::string_view name = "CheckStreamingLod"; using Fn = Fn_CheckStreamingLod; };
    ::System::Void CheckStreamingLod(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single* a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIICGKJAGAG_CHECKSTREAMINGLOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIICGKJAGAG_CHECKSTREAMINGLOD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_CheckStreamingLod(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single* a3, ::System::Single* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40, a1, a2, a3, a4);
    }
    using Fn_IIGEFJJHHPK = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_IIGEFJJHHPK { static constexpr ::std::uintptr_t rva = 0xC5566E0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IIGEFJJHHPK"; using Fn = Fn_IIGEFJJHHPK; };
    ::System::Boolean IIGEFJJHHPK(::UnityEngine::Vector3 a1, ::System::Boolean a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIICGKJAGAG_IIGEFJJHHPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIICGKJAGAG_IIGEFJJHHPK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IIGEFJJHHPK(::UnityEngine::Vector3 a1, ::System::Boolean a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41, a1, a2, a3);
    }
    using Fn_GPFLDHMJMMK = ::System::Void (*)(void*, ::OIDDJJLHGKO*, ::APLEMBNFLAA*, ::System::Boolean, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GPFLDHMJMMK { static constexpr ::std::uintptr_t rva = 0xC5567E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GPFLDHMJMMK"; using Fn = Fn_GPFLDHMJMMK; };
    ::System::Void GPFLDHMJMMK(::OIDDJJLHGKO* a1, ::APLEMBNFLAA* a2, ::System::Boolean a3, ::System::Single a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIICGKJAGAG_GPFLDHMJMMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIDDJJLHGKO*, ::APLEMBNFLAA*, ::System::Boolean, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIICGKJAGAG_GPFLDHMJMMK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_GPFLDHMJMMK(::OIDDJJLHGKO* a1, ::APLEMBNFLAA* a2, ::System::Boolean a3, ::System::Single a4, ::System::Boolean a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3, a4, a5);
    }
    using Fn_LKINOKFJPCL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LKINOKFJPCL { static constexpr ::std::uintptr_t rva = 0xC5569C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKINOKFJPCL"; using Fn = Fn_LKINOKFJPCL; };
    ::System::Void LKINOKFJPCL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIICGKJAGAG_LKINOKFJPCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIICGKJAGAG_LKINOKFJPCL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LADNAEOBLJJ = ::System::Boolean (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_LADNAEOBLJJ { static constexpr ::std::uintptr_t rva = 0xC556140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LADNAEOBLJJ"; using Fn = Fn_LADNAEOBLJJ; };
    ::System::Boolean LADNAEOBLJJ(::RPG::Client::OpenWorld::StreamingItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIICGKJAGAG_LADNAEOBLJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIICGKJAGAG_LADNAEOBLJJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIICGKJAGAG) == 0x188, "BIICGKJAGAG size mismatch");
static_assert(offsetof(BIICGKJAGAG, DKGFDENGLGG) == 0x170, "BIICGKJAGAG.DKGFDENGLGG offset mismatch");
static_assert(offsetof(BIICGKJAGAG, IKELPIKIICD) == 0x178, "BIICGKJAGAG.IKELPIKIICD offset mismatch");
static_assert(offsetof(BIICGKJAGAG, KPNKEALKEGP) == 0x180, "BIICGKJAGAG.KPNKEALKEGP offset mismatch");
UNITYSDK_DIAG_POP
