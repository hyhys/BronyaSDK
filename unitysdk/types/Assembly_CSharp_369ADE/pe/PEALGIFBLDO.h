#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define PEALGIFBLDO_CTOR_OFFSET UNITYSDK_OFFSET(0xD179BF0)
#define PEALGIFBLDO_JJMFHNMEMAA_OFFSET UNITYSDK_OFFSET(0xD178C10)
#define PEALGIFBLDO_HFHPBKOGDFL_OFFSET UNITYSDK_OFFSET(0xD178CB0)
#define PEALGIFBLDO_LGMPCGFCADB_OFFSET UNITYSDK_OFFSET(0xD178DE0)
#define PEALGIFBLDO_NDDJIKEPGDB_OFFSET UNITYSDK_OFFSET(0xD178E80)
#define PEALGIFBLDO_GOPIMBMIFJL_OFFSET UNITYSDK_OFFSET(0xD178FB0)
#define PEALGIFBLDO_NEPLDJLAJII_OFFSET UNITYSDK_OFFSET(0xD179050)
#define PEALGIFBLDO_JABCDIEOFKP_OFFSET UNITYSDK_OFFSET(0xD179180)
#define PEALGIFBLDO_FHOOELOOGLP_OFFSET UNITYSDK_OFFSET(0xD179220)
#define PEALGIFBLDO_LPEBBGIDECH_OFFSET UNITYSDK_OFFSET(0xD179350)
#define PEALGIFBLDO_HIDNKBPFKAG_OFFSET UNITYSDK_OFFSET(0xD1793C0)
#define PEALGIFBLDO_PKMIIPFIIOF_OFFSET UNITYSDK_OFFSET(0xD1794A0)
#define PEALGIFBLDO_HEAKAJDNCGE_OFFSET UNITYSDK_OFFSET(0xD179A00)
#define PEALGIFBLDO_ECIMAEJHANM_OFFSET UNITYSDK_OFFSET(0xD179A70)
#define PEALGIFBLDO_GDKLAEPCJJC_OFFSET UNITYSDK_OFFSET(0xD179AE0)
#define PEALGIFBLDO_BOFDODMJFML_OFFSET UNITYSDK_OFFSET(0xD179B70)
#define PEALGIFBLDO_HLBKAICNLDI_OFFSET UNITYSDK_OFFSET(0xD179520)
#define PEALGIFBLDO_JFGCCDAMKIG_OFFSET UNITYSDK_OFFSET(0xD179790)

namespace offsets {
struct PEALGIFBLDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74855u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OKHDAMMMMLI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD179BF0u;
    static constexpr ::std::uintptr_t kRva_JJMFHNMEMAA = 0xD178C10u;
    static constexpr int kSlot_JJMFHNMEMAA = 4;
    static constexpr ::std::uintptr_t kRva_HFHPBKOGDFL = 0xD178CB0u;
    static constexpr int kSlot_HFHPBKOGDFL = 5;
    static constexpr ::std::uintptr_t kRva_LGMPCGFCADB = 0xD178DE0u;
    static constexpr int kSlot_LGMPCGFCADB = 6;
    static constexpr ::std::uintptr_t kRva_NDDJIKEPGDB = 0xD178E80u;
    static constexpr int kSlot_NDDJIKEPGDB = 7;
    static constexpr ::std::uintptr_t kRva_GOPIMBMIFJL = 0xD178FB0u;
    static constexpr int kSlot_GOPIMBMIFJL = 8;
    static constexpr ::std::uintptr_t kRva_NEPLDJLAJII = 0xD179050u;
    static constexpr int kSlot_NEPLDJLAJII = 9;
    static constexpr ::std::uintptr_t kRva_JABCDIEOFKP = 0xD179180u;
    static constexpr int kSlot_JABCDIEOFKP = 10;
    static constexpr ::std::uintptr_t kRva_FHOOELOOGLP = 0xD179220u;
    static constexpr int kSlot_FHOOELOOGLP = 11;
    static constexpr ::std::uintptr_t kRva_LPEBBGIDECH = 0xD179350u;
    static constexpr int kSlot_LPEBBGIDECH = 12;
    static constexpr ::std::uintptr_t kRva_HIDNKBPFKAG = 0xD1793C0u;
    static constexpr int kSlot_HIDNKBPFKAG = 13;
    static constexpr ::std::uintptr_t kRva_PKMIIPFIIOF = 0xD1794A0u;
    static constexpr int kSlot_PKMIIPFIIOF = 17;
    static constexpr ::std::uintptr_t kRva_HEAKAJDNCGE = 0xD179A00u;
    static constexpr int kSlot_HEAKAJDNCGE = 15;
    static constexpr ::std::uintptr_t kRva_ECIMAEJHANM = 0xD179A70u;
    static constexpr int kSlot_ECIMAEJHANM = 16;
    static constexpr ::std::uintptr_t kRva_GDKLAEPCJJC = 0xD179AE0u;
    static constexpr int kSlot_GDKLAEPCJJC = 14;
    static constexpr ::std::uintptr_t kRva_BOFDODMJFML = 0xD179B70u;
    static constexpr int kSlot_BOFDODMJFML = 18;
    static constexpr ::std::uintptr_t kRva_HLBKAICNLDI = 0xD179520u;
    static constexpr ::std::uintptr_t kRva_JFGCCDAMKIG = 0xD179790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEALGIFBLDO_TypeDefinitionIndex = 74855u;
#pragma pack(push, 1)
class PEALGIFBLDO : public ::Il2CppObject {
public:
    ::RPG::Client::HPBar* OKHDAMMMMLI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD179BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEALGIFBLDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEALGIFBLDO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJMFHNMEMAA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_JJMFHNMEMAA { static constexpr ::std::uintptr_t rva = 0xD178C10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JJMFHNMEMAA"; using Fn = Fn_JJMFHNMEMAA; };
    ::System::Single JJMFHNMEMAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEALGIFBLDO_JJMFHNMEMAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEALGIFBLDO_JJMFHNMEMAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_JJMFHNMEMAA() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HFHPBKOGDFL = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HFHPBKOGDFL { static constexpr ::std::uintptr_t rva = 0xD178CB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HFHPBKOGDFL"; using Fn = Fn_HFHPBKOGDFL; };
    ::System::Void HFHPBKOGDFL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEALGIFBLDO_HFHPBKOGDFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEALGIFBLDO_HFHPBKOGDFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HFHPBKOGDFL(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LGMPCGFCADB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LGMPCGFCADB { static constexpr ::std::uintptr_t rva = 0xD178DE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LGMPCGFCADB"; using Fn = Fn_LGMPCGFCADB; };
    ::System::Single LGMPCGFCADB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEALGIFBLDO_LGMPCGFCADB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEALGIFBLDO_LGMPCGFCADB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_LGMPCGFCADB() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NDDJIKEPGDB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NDDJIKEPGDB { static constexpr ::std::uintptr_t rva = 0xD178E80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NDDJIKEPGDB"; using Fn = Fn_NDDJIKEPGDB; };
    ::System::Void NDDJIKEPGDB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEALGIFBLDO_NDDJIKEPGDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEALGIFBLDO_NDDJIKEPGDB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NDDJIKEPGDB(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GOPIMBMIFJL = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GOPIMBMIFJL { static constexpr ::std::uintptr_t rva = 0xD178FB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GOPIMBMIFJL"; using Fn = Fn_GOPIMBMIFJL; };
    ::System::Single GOPIMBMIFJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEALGIFBLDO_GOPIMBMIFJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEALGIFBLDO_GOPIMBMIFJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GOPIMBMIFJL() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_NEPLDJLAJII = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NEPLDJLAJII { static constexpr ::std::uintptr_t rva = 0xD179050u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NEPLDJLAJII"; using Fn = Fn_NEPLDJLAJII; };
    ::System::Void NEPLDJLAJII(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEALGIFBLDO_NEPLDJLAJII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEALGIFBLDO_NEPLDJLAJII_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NEPLDJLAJII(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_JABCDIEOFKP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_JABCDIEOFKP { static constexpr ::std::uintptr_t rva = 0xD179180u; static constexpr int slot = 10; static constexpr ::std::string_view name = "JABCDIEOFKP"; using Fn = Fn_JABCDIEOFKP; };
    ::System::Single JABCDIEOFKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEALGIFBLDO_JABCDIEOFKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEALGIFBLDO_JABCDIEOFKP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_JABCDIEOFKP() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FHOOELOOGLP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FHOOELOOGLP { static constexpr ::std::uintptr_t rva = 0xD179220u; static constexpr int slot = 11; static constexpr ::std::string_view name = "FHOOELOOGLP"; using Fn = Fn_FHOOELOOGLP; };
    ::System::Void FHOOELOOGLP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEALGIFBLDO_FHOOELOOGLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEALGIFBLDO_FHOOELOOGLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FHOOELOOGLP(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_LPEBBGIDECH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LPEBBGIDECH { static constexpr ::std::uintptr_t rva = 0xD179350u; static constexpr int slot = 12; static constexpr ::std::string_view name = "LPEBBGIDECH"; using Fn = Fn_LPEBBGIDECH; };
    ::System::Single LPEBBGIDECH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEALGIFBLDO_LPEBBGIDECH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEALGIFBLDO_LPEBBGIDECH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_LPEBBGIDECH() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_HIDNKBPFKAG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HIDNKBPFKAG { static constexpr ::std::uintptr_t rva = 0xD1793C0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "HIDNKBPFKAG"; using Fn = Fn_HIDNKBPFKAG; };
    ::System::Void HIDNKBPFKAG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEALGIFBLDO_HIDNKBPFKAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEALGIFBLDO_HIDNKBPFKAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HIDNKBPFKAG(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_PKMIIPFIIOF = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_PKMIIPFIIOF { static constexpr ::std::uintptr_t rva = 0xD1794A0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "PKMIIPFIIOF"; using Fn = Fn_PKMIIPFIIOF; };
    ::System::Void PKMIIPFIIOF(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEALGIFBLDO_PKMIIPFIIOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEALGIFBLDO_PKMIIPFIIOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PKMIIPFIIOF(::UnityEngine::Color a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_HEAKAJDNCGE = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_HEAKAJDNCGE { static constexpr ::std::uintptr_t rva = 0xD179A00u; static constexpr int slot = 15; static constexpr ::std::string_view name = "HEAKAJDNCGE"; using Fn = Fn_HEAKAJDNCGE; };
    ::System::Void HEAKAJDNCGE(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEALGIFBLDO_HEAKAJDNCGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEALGIFBLDO_HEAKAJDNCGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HEAKAJDNCGE(::UnityEngine::Color a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_ECIMAEJHANM = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_ECIMAEJHANM { static constexpr ::std::uintptr_t rva = 0xD179A70u; static constexpr int slot = 16; static constexpr ::std::string_view name = "ECIMAEJHANM"; using Fn = Fn_ECIMAEJHANM; };
    ::System::Void ECIMAEJHANM(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEALGIFBLDO_ECIMAEJHANM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEALGIFBLDO_ECIMAEJHANM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ECIMAEJHANM(::UnityEngine::Color a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_GDKLAEPCJJC = ::System::Void (*)(void*, ::RPG::Client::HPBar*, const ::MethodInfo*);
    struct Hook_GDKLAEPCJJC { static constexpr ::std::uintptr_t rva = 0xD179AE0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GDKLAEPCJJC"; using Fn = Fn_GDKLAEPCJJC; };
    ::System::Void GDKLAEPCJJC(::RPG::Client::HPBar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEALGIFBLDO_GDKLAEPCJJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::HPBar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEALGIFBLDO_GDKLAEPCJJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GDKLAEPCJJC(::RPG::Client::HPBar* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_BOFDODMJFML = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_BOFDODMJFML { static constexpr ::std::uintptr_t rva = 0xD179B70u; static constexpr int slot = 18; static constexpr ::std::string_view name = "BOFDODMJFML"; using Fn = Fn_BOFDODMJFML; };
    ::System::Void BOFDODMJFML(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEALGIFBLDO_BOFDODMJFML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEALGIFBLDO_BOFDODMJFML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BOFDODMJFML(::UnityEngine::Color a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_HLBKAICNLDI = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_HLBKAICNLDI { static constexpr ::std::uintptr_t rva = 0xD179520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLBKAICNLDI"; using Fn = Fn_HLBKAICNLDI; };
    ::System::Void HLBKAICNLDI(::System::Int32 a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEALGIFBLDO_HLBKAICNLDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEALGIFBLDO_HLBKAICNLDI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JFGCCDAMKIG = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_JFGCCDAMKIG { static constexpr ::std::uintptr_t rva = 0xD179790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFGCCDAMKIG"; using Fn = Fn_JFGCCDAMKIG; };
    ::System::Void JFGCCDAMKIG(::System::Int32 a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEALGIFBLDO_JFGCCDAMKIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEALGIFBLDO_JFGCCDAMKIG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEALGIFBLDO) == 0x18, "PEALGIFBLDO size mismatch");
static_assert(offsetof(PEALGIFBLDO, OKHDAMMMMLI) == 0x10, "PEALGIFBLDO.OKHDAMMMMLI offset mismatch");
UNITYSDK_DIAG_POP
