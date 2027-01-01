#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hp/HPKACEPPPCA.h"

#define IEENKBCEBLN_CTOR_OFFSET UNITYSDK_OFFSET(0x179E75D0)
#define IEENKBCEBLN_CCTOR_OFFSET UNITYSDK_OFFSET(0x179E8270)
#define IEENKBCEBLN_CLEAR_OFFSET UNITYSDK_OFFSET(0x179E7630)
#define IEENKBCEBLN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x179E7740)
#define IEENKBCEBLN_KGJAMKFPOAB_OFFSET UNITYSDK_OFFSET(0x179E7800)
#define IEENKBCEBLN_LNLHHJDJKBL_OFFSET UNITYSDK_OFFSET(0x179E7870)
#define IEENKBCEBLN_IGDIEBODAAH_OFFSET UNITYSDK_OFFSET(0x179E78E0)
#define IEENKBCEBLN_KEOBNDBABCP_OFFSET UNITYSDK_OFFSET(0x179E7B80)
#define IEENKBCEBLN_EGKNKHEANAN_OFFSET UNITYSDK_OFFSET(0x179E7BD0)
#define IEENKBCEBLN_HJHGLIMIOOD_OFFSET UNITYSDK_OFFSET(0x179E7D80)
#define IEENKBCEBLN_KJMDJMBNCPE_OFFSET UNITYSDK_OFFSET(0x179E7DE0)
#define IEENKBCEBLN_ENNAMLJFOLO_OFFSET UNITYSDK_OFFSET(0x179E7EB0)
#define IEENKBCEBLN_CEDIKGBJNIN_OFFSET UNITYSDK_OFFSET(0x179E7B20)
#define IEENKBCEBLN_OGDLIONGCMP_OFFSET UNITYSDK_OFFSET(0x179E8000)
#define IEENKBCEBLN_GEDDJELNCGK_OFFSET UNITYSDK_OFFSET(0x179E8090)

namespace offsets {
struct IEENKBCEBLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77149u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BNANADBMBNP = 0x80u;
    static constexpr ::std::size_t kField_JIBEAHHFBKA = 0x88u;
    static constexpr ::std::size_t kField_CMMGFDBIGPK = 0x90u;
    static constexpr ::std::size_t kField_FIBFENGIENJ = 0x98u;
    static constexpr ::std::size_t kField_JOMBDEFKEFK = 0xA0u;
    static constexpr ::std::uint32_t kStatic_CIMKHFGKHPA = 0x22220u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179E75D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x179E8270u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x179E7630u;
    static constexpr int kSlot_Clear = 38;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x179E7740u;
    static constexpr int kSlot_KPJGDHLENIP = 6;
    static constexpr ::std::uintptr_t kRva_KGJAMKFPOAB = 0x179E7800u;
    static constexpr int kSlot_KGJAMKFPOAB = 17;
    static constexpr ::std::uintptr_t kRva_LNLHHJDJKBL = 0x179E7870u;
    static constexpr int kSlot_LNLHHJDJKBL = 8;
    static constexpr ::std::uintptr_t kRva_IGDIEBODAAH = 0x179E78E0u;
    static constexpr int kSlot_IGDIEBODAAH = 12;
    static constexpr ::std::uintptr_t kRva_KEOBNDBABCP = 0x179E7B80u;
    static constexpr ::std::uintptr_t kRva_EGKNKHEANAN = 0x179E7BD0u;
    static constexpr int kSlot_EGKNKHEANAN = 13;
    static constexpr ::std::uintptr_t kRva_HJHGLIMIOOD = 0x179E7D80u;
    static constexpr int kSlot_HJHGLIMIOOD = 18;
    static constexpr ::std::uintptr_t kRva_KJMDJMBNCPE = 0x179E7DE0u;
    static constexpr int kSlot_KJMDJMBNCPE = 21;
    static constexpr ::std::uintptr_t kRva_ENNAMLJFOLO = 0x179E7EB0u;
    static constexpr int kSlot_ENNAMLJFOLO = 10;
    static constexpr ::std::uintptr_t kRva_CEDIKGBJNIN = 0x179E7B20u;
    static constexpr ::std::uintptr_t kRva_OGDLIONGCMP = 0x179E8000u;
    static constexpr int kSlot_OGDLIONGCMP = 16;
    static constexpr ::std::uintptr_t kRva_GEDDJELNCGK = 0x179E8090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEENKBCEBLN_TypeDefinitionIndex = 77149u;
#pragma pack(push, 1)
class IEENKBCEBLN : public ::HPKACEPPPCA {
public:
    ::LEAKCHFEDDK* BNANADBMBNP; // 0x80
    ::System::Action* JIBEAHHFBKA; // 0x88
    ::DBMBGHNGDCG* CMMGFDBIGPK; // 0x90
    ::UnityEngine::Object* FIBFENGIENJ; // 0x98
    ::System::Int32 JOMBDEFKEFK; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_CIMKHFGKHPA() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(IEENKBCEBLN_TypeDefinitionIndex, 0x22220u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179E75D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEENKBCEBLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEENKBCEBLN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x179E8270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEENKBCEBLN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEENKBCEBLN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x179E7630u; static constexpr int slot = 38; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEENKBCEBLN_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEENKBCEBLN_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, ::KLEFGGIHGMI*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x179E7740u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::OpenWorld::StreamingItemData* a1, ::UnityEngine::GameObject* a2, ::KLEFGGIHGMI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEENKBCEBLN_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, ::KLEFGGIHGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEENKBCEBLN_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::RPG::Client::OpenWorld::StreamingItemData* a1, ::UnityEngine::GameObject* a2, ::KLEFGGIHGMI* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_KGJAMKFPOAB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KGJAMKFPOAB { static constexpr ::std::uintptr_t rva = 0x179E7800u; static constexpr int slot = 17; static constexpr ::std::string_view name = "KGJAMKFPOAB"; using Fn = Fn_KGJAMKFPOAB; };
    ::System::Void KGJAMKFPOAB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEENKBCEBLN_KGJAMKFPOAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEENKBCEBLN_KGJAMKFPOAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KGJAMKFPOAB(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_LNLHHJDJKBL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_LNLHHJDJKBL { static constexpr ::std::uintptr_t rva = 0x179E7870u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LNLHHJDJKBL"; using Fn = Fn_LNLHHJDJKBL; };
    ::System::String* LNLHHJDJKBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEENKBCEBLN_LNLHHJDJKBL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEENKBCEBLN_LNLHHJDJKBL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_LNLHHJDJKBL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IGDIEBODAAH = ::System::Void (*)(void*, ::BGNDPIPJFCI*, const ::MethodInfo*);
    struct Hook_IGDIEBODAAH { static constexpr ::std::uintptr_t rva = 0x179E78E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "IGDIEBODAAH"; using Fn = Fn_IGDIEBODAAH; };
    ::System::Void IGDIEBODAAH(::BGNDPIPJFCI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEENKBCEBLN_IGDIEBODAAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGNDPIPJFCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEENKBCEBLN_IGDIEBODAAH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IGDIEBODAAH(::BGNDPIPJFCI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_KEOBNDBABCP = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KEOBNDBABCP { static constexpr ::std::uintptr_t rva = 0x179E7B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEOBNDBABCP"; using Fn = Fn_KEOBNDBABCP; };
    ::System::Void KEOBNDBABCP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEENKBCEBLN_KEOBNDBABCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEENKBCEBLN_KEOBNDBABCP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGKNKHEANAN = ::System::Void (*)(void*, ::BGNDPIPJFCI*, const ::MethodInfo*);
    struct Hook_EGKNKHEANAN { static constexpr ::std::uintptr_t rva = 0x179E7BD0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "EGKNKHEANAN"; using Fn = Fn_EGKNKHEANAN; };
    ::System::Void EGKNKHEANAN(::BGNDPIPJFCI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEENKBCEBLN_EGKNKHEANAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGNDPIPJFCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEENKBCEBLN_EGKNKHEANAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EGKNKHEANAN(::BGNDPIPJFCI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_HJHGLIMIOOD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HJHGLIMIOOD { static constexpr ::std::uintptr_t rva = 0x179E7D80u; static constexpr int slot = 18; static constexpr ::std::string_view name = "HJHGLIMIOOD"; using Fn = Fn_HJHGLIMIOOD; };
    ::System::Void HJHGLIMIOOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEENKBCEBLN_HJHGLIMIOOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEENKBCEBLN_HJHGLIMIOOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HJHGLIMIOOD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_KJMDJMBNCPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KJMDJMBNCPE { static constexpr ::std::uintptr_t rva = 0x179E7DE0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "KJMDJMBNCPE"; using Fn = Fn_KJMDJMBNCPE; };
    ::System::Void KJMDJMBNCPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEENKBCEBLN_KJMDJMBNCPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEENKBCEBLN_KJMDJMBNCPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KJMDJMBNCPE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_ENNAMLJFOLO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENNAMLJFOLO { static constexpr ::std::uintptr_t rva = 0x179E7EB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ENNAMLJFOLO"; using Fn = Fn_ENNAMLJFOLO; };
    ::System::Void ENNAMLJFOLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEENKBCEBLN_ENNAMLJFOLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEENKBCEBLN_ENNAMLJFOLO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ENNAMLJFOLO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CEDIKGBJNIN = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_CEDIKGBJNIN { static constexpr ::std::uintptr_t rva = 0x179E7B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEDIKGBJNIN"; using Fn = Fn_CEDIKGBJNIN; };
    ::System::Void CEDIKGBJNIN(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEENKBCEBLN_CEDIKGBJNIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEENKBCEBLN_CEDIKGBJNIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OGDLIONGCMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OGDLIONGCMP { static constexpr ::std::uintptr_t rva = 0x179E8000u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OGDLIONGCMP"; using Fn = Fn_OGDLIONGCMP; };
    ::System::Void OGDLIONGCMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEENKBCEBLN_OGDLIONGCMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEENKBCEBLN_OGDLIONGCMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OGDLIONGCMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_GEDDJELNCGK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GEDDJELNCGK { static constexpr ::std::uintptr_t rva = 0x179E8090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEDDJELNCGK"; using Fn = Fn_GEDDJELNCGK; };
    ::System::Void GEDDJELNCGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEENKBCEBLN_GEDDJELNCGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEENKBCEBLN_GEDDJELNCGK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEENKBCEBLN) == 0xA8, "IEENKBCEBLN size mismatch");
static_assert(offsetof(IEENKBCEBLN, BNANADBMBNP) == 0x80, "IEENKBCEBLN.BNANADBMBNP offset mismatch");
static_assert(offsetof(IEENKBCEBLN, JIBEAHHFBKA) == 0x88, "IEENKBCEBLN.JIBEAHHFBKA offset mismatch");
static_assert(offsetof(IEENKBCEBLN, CMMGFDBIGPK) == 0x90, "IEENKBCEBLN.CMMGFDBIGPK offset mismatch");
static_assert(offsetof(IEENKBCEBLN, FIBFENGIENJ) == 0x98, "IEENKBCEBLN.FIBFENGIENJ offset mismatch");
static_assert(offsetof(IEENKBCEBLN, JOMBDEFKEFK) == 0xA0, "IEENKBCEBLN.JOMBDEFKEFK offset mismatch");
UNITYSDK_DIAG_POP
