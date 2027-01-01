#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hp/HPKACEPPPCA.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"

#define BEIJFBHDCEO_CTOR_OFFSET UNITYSDK_OFFSET(0xBEFA050)
#define BEIJFBHDCEO_CLEAR_OFFSET UNITYSDK_OFFSET(0xBEFA060)
#define BEIJFBHDCEO_KGJAMKFPOAB_OFFSET UNITYSDK_OFFSET(0xBEFA170)
#define BEIJFBHDCEO_LNLHHJDJKBL_OFFSET UNITYSDK_OFFSET(0xBEFA1E0)
#define BEIJFBHDCEO_JPBJMJAIDHJ_OFFSET UNITYSDK_OFFSET(0xBEFA250)
#define BEIJFBHDCEO_JPBJMJAIDHJ_OFFSET_2 UNITYSDK_OFFSET(0xBEFA500)
#define BEIJFBHDCEO_IGDIEBODAAH_OFFSET UNITYSDK_OFFSET(0xBEFA560)
#define BEIJFBHDCEO_EGKNKHEANAN_OFFSET UNITYSDK_OFFSET(0xBEFA850)
#define BEIJFBHDCEO_KJMDJMBNCPE_OFFSET UNITYSDK_OFFSET(0xBEFA6E0)
#define BEIJFBHDCEO_FMPHNNADJPE_OFFSET UNITYSDK_OFFSET(0xBEFAAD0)
#define BEIJFBHDCEO_ENJMMHDCAPH_OFFSET UNITYSDK_OFFSET(0xBEFA790)

namespace offsets {
struct BEIJFBHDCEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77162u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HJBEGIDAMBP = 0x80u;
    static constexpr ::std::size_t kField_DLBFBBNDFBO = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEFA050u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xBEFA060u;
    static constexpr int kSlot_Clear = 38;
    static constexpr ::std::uintptr_t kRva_KGJAMKFPOAB = 0xBEFA170u;
    static constexpr int kSlot_KGJAMKFPOAB = 17;
    static constexpr ::std::uintptr_t kRva_LNLHHJDJKBL = 0xBEFA1E0u;
    static constexpr int kSlot_LNLHHJDJKBL = 8;
    static constexpr ::std::uintptr_t kRva_JPBJMJAIDHJ = 0xBEFA250u;
    static constexpr ::std::uintptr_t kRva_JPBJMJAIDHJ_2 = 0xBEFA500u;
    static constexpr ::std::uintptr_t kRva_IGDIEBODAAH = 0xBEFA560u;
    static constexpr int kSlot_IGDIEBODAAH = 12;
    static constexpr ::std::uintptr_t kRva_EGKNKHEANAN = 0xBEFA850u;
    static constexpr int kSlot_EGKNKHEANAN = 13;
    static constexpr ::std::uintptr_t kRva_KJMDJMBNCPE = 0xBEFA6E0u;
    static constexpr int kSlot_KJMDJMBNCPE = 21;
    static constexpr ::std::uintptr_t kRva_FMPHNNADJPE = 0xBEFAAD0u;
    static constexpr int kSlot_FMPHNNADJPE = 26;
    static constexpr ::std::uintptr_t kRva_ENJMMHDCAPH = 0xBEFA790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEIJFBHDCEO_TypeDefinitionIndex = 77162u;
#pragma pack(push, 1)
class BEIJFBHDCEO : public ::HPKACEPPPCA {
public:
    ::RPG::Client::MonoEffect* HJBEGIDAMBP; // 0x80
    ::System::UInt32 DLBFBBNDFBO; // 0x88
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEFA050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEIJFBHDCEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEIJFBHDCEO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xBEFA060u; static constexpr int slot = 38; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEIJFBHDCEO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEIJFBHDCEO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_KGJAMKFPOAB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KGJAMKFPOAB { static constexpr ::std::uintptr_t rva = 0xBEFA170u; static constexpr int slot = 17; static constexpr ::std::string_view name = "KGJAMKFPOAB"; using Fn = Fn_KGJAMKFPOAB; };
    ::System::Void KGJAMKFPOAB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEIJFBHDCEO_KGJAMKFPOAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEIJFBHDCEO_KGJAMKFPOAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KGJAMKFPOAB(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_LNLHHJDJKBL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_LNLHHJDJKBL { static constexpr ::std::uintptr_t rva = 0xBEFA1E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LNLHHJDJKBL"; using Fn = Fn_LNLHHJDJKBL; };
    ::System::String* LNLHHJDJKBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEIJFBHDCEO_LNLHHJDJKBL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEIJFBHDCEO_LNLHHJDJKBL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_LNLHHJDJKBL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_JPBJMJAIDHJ = ::RPG::Client::TriggerEffectParams* (*)(::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_JPBJMJAIDHJ { static constexpr ::std::uintptr_t rva = 0xBEFA250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPBJMJAIDHJ"; using Fn = Fn_JPBJMJAIDHJ; };
    static ::RPG::Client::TriggerEffectParams* JPBJMJAIDHJ(::RPG::Client::OpenWorld::StreamingItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEIJFBHDCEO_JPBJMJAIDHJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TriggerEffectParams* (*)(::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEIJFBHDCEO_JPBJMJAIDHJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JPBJMJAIDHJ_2 = ::RPG::Client::TriggerEffectParams* (*)(void*, const ::MethodInfo*);
    struct Hook_JPBJMJAIDHJ_2 { static constexpr ::std::uintptr_t rva = 0xBEFA500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPBJMJAIDHJ"; using Fn = Fn_JPBJMJAIDHJ_2; };
    ::RPG::Client::TriggerEffectParams* JPBJMJAIDHJ_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEIJFBHDCEO_JPBJMJAIDHJ_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TriggerEffectParams* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEIJFBHDCEO_JPBJMJAIDHJ_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IGDIEBODAAH = ::System::Void (*)(void*, ::BGNDPIPJFCI*, const ::MethodInfo*);
    struct Hook_IGDIEBODAAH { static constexpr ::std::uintptr_t rva = 0xBEFA560u; static constexpr int slot = 12; static constexpr ::std::string_view name = "IGDIEBODAAH"; using Fn = Fn_IGDIEBODAAH; };
    ::System::Void IGDIEBODAAH(::BGNDPIPJFCI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEIJFBHDCEO_IGDIEBODAAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGNDPIPJFCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEIJFBHDCEO_IGDIEBODAAH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IGDIEBODAAH(::BGNDPIPJFCI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_EGKNKHEANAN = ::System::Void (*)(void*, ::BGNDPIPJFCI*, const ::MethodInfo*);
    struct Hook_EGKNKHEANAN { static constexpr ::std::uintptr_t rva = 0xBEFA850u; static constexpr int slot = 13; static constexpr ::std::string_view name = "EGKNKHEANAN"; using Fn = Fn_EGKNKHEANAN; };
    ::System::Void EGKNKHEANAN(::BGNDPIPJFCI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEIJFBHDCEO_EGKNKHEANAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGNDPIPJFCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEIJFBHDCEO_EGKNKHEANAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EGKNKHEANAN(::BGNDPIPJFCI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_KJMDJMBNCPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KJMDJMBNCPE { static constexpr ::std::uintptr_t rva = 0xBEFA6E0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "KJMDJMBNCPE"; using Fn = Fn_KJMDJMBNCPE; };
    ::System::Void KJMDJMBNCPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEIJFBHDCEO_KJMDJMBNCPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEIJFBHDCEO_KJMDJMBNCPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KJMDJMBNCPE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_FMPHNNADJPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMPHNNADJPE { static constexpr ::std::uintptr_t rva = 0xBEFAAD0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "FMPHNNADJPE"; using Fn = Fn_FMPHNNADJPE; };
    ::System::Void FMPHNNADJPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEIJFBHDCEO_FMPHNNADJPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEIJFBHDCEO_FMPHNNADJPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FMPHNNADJPE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_ENJMMHDCAPH = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_ENJMMHDCAPH { static constexpr ::std::uintptr_t rva = 0xBEFA790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENJMMHDCAPH"; using Fn = Fn_ENJMMHDCAPH; };
    ::System::Void ENJMMHDCAPH(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEIJFBHDCEO_ENJMMHDCAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEIJFBHDCEO_ENJMMHDCAPH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEIJFBHDCEO) == 0x90, "BEIJFBHDCEO size mismatch");
static_assert(offsetof(BEIJFBHDCEO, HJBEGIDAMBP) == 0x80, "BEIJFBHDCEO.HJBEGIDAMBP offset mismatch");
static_assert(offsetof(BEIJFBHDCEO, DLBFBBNDFBO) == 0x88, "BEIJFBHDCEO.DLBFBBNDFBO offset mismatch");
UNITYSDK_DIAG_POP
