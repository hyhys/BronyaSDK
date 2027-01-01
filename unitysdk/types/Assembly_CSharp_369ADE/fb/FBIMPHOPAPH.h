#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FBIMPHOPAPH_CTOR_OFFSET UNITYSDK_OFFSET(0x170D40F0)
#define FBIMPHOPAPH_CCTOR_OFFSET UNITYSDK_OFFSET(0x170D5F60)
#define FBIMPHOPAPH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x170D4840)
#define FBIMPHOPAPH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170D4CA0)
#define FBIMPHOPAPH_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0x170D4E60)
#define FBIMPHOPAPH_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x170D4ED0)
#define FBIMPHOPAPH_PBKMHGAGIMB_OFFSET UNITYSDK_OFFSET(0x170D54A0)
#define FBIMPHOPAPH_KNPNGDEBFEJ_OFFSET UNITYSDK_OFFSET(0x170D5A70)
#define FBIMPHOPAPH_ENOFKLOBOLC_OFFSET UNITYSDK_OFFSET(0x170D51A0)
#define FBIMPHOPAPH_AJCOJCPJEMA_OFFSET UNITYSDK_OFFSET(0x170D59C0)
#define FBIMPHOPAPH_HMHGIHJEJEK_OFFSET UNITYSDK_OFFSET(0x170D4350)
#define FBIMPHOPAPH_GMCOJDGEMGC_OFFSET UNITYSDK_OFFSET(0x170D4920)
#define FBIMPHOPAPH_MOOLOIBBHOL_OFFSET UNITYSDK_OFFSET(0x170D4BE0)
#define FBIMPHOPAPH_JICFGJEKIEO_OFFSET UNITYSDK_OFFSET(0x170D5D40)
#define FBIMPHOPAPH_CNMOKKPLEKA_OFFSET UNITYSDK_OFFSET(0x170D5DF0)
#define FBIMPHOPAPH_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x170D5EB0)
#define FBIMPHOPAPH_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0x170D5EC0)
#define FBIMPHOPAPH_GET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0x170D5ED0)
#define FBIMPHOPAPH_SET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0x170D5EE0)

namespace offsets {
struct FBIMPHOPAPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62223u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHEGIGJGKOB = 0x10u;
    static constexpr ::std::size_t kField_JLCLNDAEMML = 0x18u;
    static constexpr ::std::size_t kField_IFCAPLOMACM = 0x20u;
    static constexpr ::std::size_t kField_LIGEPMNFLCO = 0x28u;
    static constexpr ::std::size_t kField_PLOCJFAHLPK = 0x30u;
    static constexpr ::std::size_t kField_JLKFFKGABBC = 0x38u;
    static constexpr ::std::size_t kField_DHOEAAPGHFK = 0x40u;
    static constexpr ::std::size_t kField_CBPJMLPBEIG = 0x48u;
    static constexpr ::std::size_t kField_MJPPOIHKCCB = 0x4Cu;
    static constexpr ::std::uint32_t kStatic_ILMPEJFKMFJ = 0x7930u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170D40F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x170D5F60u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x170D4840u;
    static constexpr int kSlot_KPJGDHLENIP = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x170D4CA0u;
    static constexpr int kSlot_Dispose = 11;
    static constexpr ::std::uintptr_t kRva_BLILDBCEGFH = 0x170D4E60u;
    static constexpr int kSlot_BLILDBCEGFH = 10;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x170D4ED0u;
    static constexpr int kSlot_JLANKNHFKCN = 9;
    static constexpr ::std::uintptr_t kRva_PBKMHGAGIMB = 0x170D54A0u;
    static constexpr ::std::uintptr_t kRva_KNPNGDEBFEJ = 0x170D5A70u;
    static constexpr ::std::uintptr_t kRva_ENOFKLOBOLC = 0x170D51A0u;
    static constexpr ::std::uintptr_t kRva_AJCOJCPJEMA = 0x170D59C0u;
    static constexpr ::std::uintptr_t kRva_HMHGIHJEJEK = 0x170D4350u;
    static constexpr ::std::uintptr_t kRva_GMCOJDGEMGC = 0x170D4920u;
    static constexpr ::std::uintptr_t kRva_MOOLOIBBHOL = 0x170D4BE0u;
    static constexpr ::std::uintptr_t kRva_JICFGJEKIEO = 0x170D5D40u;
    static constexpr ::std::uintptr_t kRva_CNMOKKPLEKA = 0x170D5DF0u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0x170D5EB0u;
    static constexpr int kSlot_get_GroupID = 4;
    static constexpr ::std::uintptr_t kRva_get_PrefabPath = 0x170D5EC0u;
    static constexpr int kSlot_get_PrefabPath = 5;
    static constexpr ::std::uintptr_t kRva_get_TimeScale = 0x170D5ED0u;
    static constexpr int kSlot_get_TimeScale = 6;
    static constexpr ::std::uintptr_t kRva_set_TimeScale = 0x170D5EE0u;
    static constexpr int kSlot_set_TimeScale = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBIMPHOPAPH_TypeDefinitionIndex = 62223u;
#pragma pack(push, 1)
class FBIMPHOPAPH : public ::Il2CppObject {
public:
    ::Il2CppList<::JJBAAGFMEKM>* BHEGIGJGKOB; // 0x10
    ::Il2CppList<::JJBAAGFMEKM>* JLCLNDAEMML; // 0x18
    ::Il2CppList<::JBNEHIIFAOD*>* IFCAPLOMACM; // 0x20
    ::JBNEHIIFAOD* LIGEPMNFLCO; // 0x28
    ::RPG::Client::AirlineBirdWay* PLOCJFAHLPK; // 0x30
    ::System::String* JLKFFKGABBC; // 0x38
    ::RPG::Client::AirshipBirdEmitter* DHOEAAPGHFK; // 0x40
    ::System::Single CBPJMLPBEIG; // 0x48
    ::System::UInt32 MJPPOIHKCCB; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_ILMPEJFKMFJ() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FBIMPHOPAPH_TypeDefinitionIndex, 0x7930u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170D40F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::String* a2, ::UnityEngine::GameObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBIMPHOPAPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBIMPHOPAPH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x170D5F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBIMPHOPAPH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBIMPHOPAPH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x170D4840u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBIMPHOPAPH_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBIMPHOPAPH_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x170D4CA0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBIMPHOPAPH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBIMPHOPAPH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_BLILDBCEGFH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLILDBCEGFH { static constexpr ::std::uintptr_t rva = 0x170D4E60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BLILDBCEGFH"; using Fn = Fn_BLILDBCEGFH; };
    ::System::Void BLILDBCEGFH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBIMPHOPAPH_BLILDBCEGFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBIMPHOPAPH_BLILDBCEGFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BLILDBCEGFH(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x170D4ED0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBIMPHOPAPH_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBIMPHOPAPH_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_PBKMHGAGIMB = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_PBKMHGAGIMB { static constexpr ::std::uintptr_t rva = 0x170D54A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBKMHGAGIMB"; using Fn = Fn_PBKMHGAGIMB; };
    ::System::Void PBKMHGAGIMB(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBIMPHOPAPH_PBKMHGAGIMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBIMPHOPAPH_PBKMHGAGIMB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KNPNGDEBFEJ = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KNPNGDEBFEJ { static constexpr ::std::uintptr_t rva = 0x170D5A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNPNGDEBFEJ"; using Fn = Fn_KNPNGDEBFEJ; };
    ::System::Single KNPNGDEBFEJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBIMPHOPAPH_KNPNGDEBFEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBIMPHOPAPH_KNPNGDEBFEJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENOFKLOBOLC = ::System::Boolean (*)(void*, ::JBNEHIIFAOD*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ENOFKLOBOLC { static constexpr ::std::uintptr_t rva = 0x170D51A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENOFKLOBOLC"; using Fn = Fn_ENOFKLOBOLC; };
    ::System::Boolean ENOFKLOBOLC(::JBNEHIIFAOD* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBIMPHOPAPH_ENOFKLOBOLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JBNEHIIFAOD*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBIMPHOPAPH_ENOFKLOBOLC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AJCOJCPJEMA = ::System::Boolean (*)(void*, ::JBNEHIIFAOD*, const ::MethodInfo*);
    struct Hook_AJCOJCPJEMA { static constexpr ::std::uintptr_t rva = 0x170D59C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJCOJCPJEMA"; using Fn = Fn_AJCOJCPJEMA; };
    ::System::Boolean AJCOJCPJEMA(::JBNEHIIFAOD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBIMPHOPAPH_AJCOJCPJEMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JBNEHIIFAOD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBIMPHOPAPH_AJCOJCPJEMA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMHGIHJEJEK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HMHGIHJEJEK { static constexpr ::std::uintptr_t rva = 0x170D4350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMHGIHJEJEK"; using Fn = Fn_HMHGIHJEJEK; };
    ::System::Void HMHGIHJEJEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBIMPHOPAPH_HMHGIHJEJEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBIMPHOPAPH_HMHGIHJEJEK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GMCOJDGEMGC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMCOJDGEMGC { static constexpr ::std::uintptr_t rva = 0x170D4920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMCOJDGEMGC"; using Fn = Fn_GMCOJDGEMGC; };
    ::System::Void GMCOJDGEMGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBIMPHOPAPH_GMCOJDGEMGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBIMPHOPAPH_GMCOJDGEMGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MOOLOIBBHOL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOOLOIBBHOL { static constexpr ::std::uintptr_t rva = 0x170D4BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOOLOIBBHOL"; using Fn = Fn_MOOLOIBBHOL; };
    ::System::Void MOOLOIBBHOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBIMPHOPAPH_MOOLOIBBHOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBIMPHOPAPH_MOOLOIBBHOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JICFGJEKIEO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JICFGJEKIEO { static constexpr ::std::uintptr_t rva = 0x170D5D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JICFGJEKIEO"; using Fn = Fn_JICFGJEKIEO; };
    ::System::Void JICFGJEKIEO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBIMPHOPAPH_JICFGJEKIEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBIMPHOPAPH_JICFGJEKIEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNMOKKPLEKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNMOKKPLEKA { static constexpr ::std::uintptr_t rva = 0x170D5DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNMOKKPLEKA"; using Fn = Fn_CNMOKKPLEKA; };
    ::System::Void CNMOKKPLEKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBIMPHOPAPH_CNMOKKPLEKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBIMPHOPAPH_CNMOKKPLEKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0x170D5EB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBIMPHOPAPH_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBIMPHOPAPH_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_GroupID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_PrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabPath { static constexpr ::std::uintptr_t rva = 0x170D5EC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_PrefabPath"; using Fn = Fn_get_PrefabPath; };
    ::System::String* get_PrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBIMPHOPAPH_GET_PREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBIMPHOPAPH_GET_PREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_PrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_TimeScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeScale { static constexpr ::std::uintptr_t rva = 0x170D5ED0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_TimeScale"; using Fn = Fn_get_TimeScale; };
    ::System::Single get_TimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBIMPHOPAPH_GET_TIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBIMPHOPAPH_GET_TIMESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_TimeScale() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_TimeScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TimeScale { static constexpr ::std::uintptr_t rva = 0x170D5EE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_TimeScale"; using Fn = Fn_set_TimeScale; };
    ::System::Void set_TimeScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBIMPHOPAPH_SET_TIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBIMPHOPAPH_SET_TIMESCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_TimeScale(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBIMPHOPAPH) == 0x50, "FBIMPHOPAPH size mismatch");
static_assert(offsetof(FBIMPHOPAPH, BHEGIGJGKOB) == 0x10, "FBIMPHOPAPH.BHEGIGJGKOB offset mismatch");
static_assert(offsetof(FBIMPHOPAPH, JLCLNDAEMML) == 0x18, "FBIMPHOPAPH.JLCLNDAEMML offset mismatch");
static_assert(offsetof(FBIMPHOPAPH, IFCAPLOMACM) == 0x20, "FBIMPHOPAPH.IFCAPLOMACM offset mismatch");
static_assert(offsetof(FBIMPHOPAPH, LIGEPMNFLCO) == 0x28, "FBIMPHOPAPH.LIGEPMNFLCO offset mismatch");
static_assert(offsetof(FBIMPHOPAPH, PLOCJFAHLPK) == 0x30, "FBIMPHOPAPH.PLOCJFAHLPK offset mismatch");
static_assert(offsetof(FBIMPHOPAPH, JLKFFKGABBC) == 0x38, "FBIMPHOPAPH.JLKFFKGABBC offset mismatch");
static_assert(offsetof(FBIMPHOPAPH, DHOEAAPGHFK) == 0x40, "FBIMPHOPAPH.DHOEAAPGHFK offset mismatch");
static_assert(offsetof(FBIMPHOPAPH, CBPJMLPBEIG) == 0x48, "FBIMPHOPAPH.CBPJMLPBEIG offset mismatch");
static_assert(offsetof(FBIMPHOPAPH, MJPPOIHKCCB) == 0x4C, "FBIMPHOPAPH.MJPPOIHKCCB offset mismatch");
UNITYSDK_DIAG_POP
