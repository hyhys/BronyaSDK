#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gm/GMAAIJFIFED.h"

#define MCENJJEOOLB_CTOR_OFFSET UNITYSDK_OFFSET(0xC8A1DA0)
#define MCENJJEOOLB_CCTOR_OFFSET UNITYSDK_OFFSET(0xC8A20F0)
#define MCENJJEOOLB_GNADABFLEFM_OFFSET UNITYSDK_OFFSET(0xC8A1DB0)
#define MCENJJEOOLB_JIPEELKDLPD_OFFSET UNITYSDK_OFFSET(0xC8A1E10)
#define MCENJJEOOLB_JIPEELKDLPD_OFFSET_2 UNITYSDK_OFFSET(0xC8A1EB0)
#define MCENJJEOOLB_KHPDEEBOBMM_OFFSET UNITYSDK_OFFSET(0xC8A1F80)

namespace offsets {
struct MCENJJEOOLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67704u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x77910u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8A1DA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC8A20F0u;
    static constexpr ::std::uintptr_t kRva_GNADABFLEFM = 0xC8A1DB0u;
    static constexpr int kSlot_GNADABFLEFM = 4;
    static constexpr ::std::uintptr_t kRva_JIPEELKDLPD = 0xC8A1E10u;
    static constexpr int kSlot_JIPEELKDLPD = 5;
    static constexpr ::std::uintptr_t kRva_JIPEELKDLPD_2 = 0xC8A1EB0u;
    static constexpr ::std::uintptr_t kRva_KHPDEEBOBMM = 0xC8A1F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCENJJEOOLB_TypeDefinitionIndex = 67704u;
#pragma pack(push, 1)
class MCENJJEOOLB : public ::GMAAIJFIFED {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MCENJJEOOLB** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::MCENJJEOOLB**>(::Il2CppClass::GetStaticFieldFromIndex(MCENJJEOOLB_TypeDefinitionIndex, 0x77910u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8A1DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCENJJEOOLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCENJJEOOLB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC8A20F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCENJJEOOLB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCENJJEOOLB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GNADABFLEFM = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_GNADABFLEFM { static constexpr ::std::uintptr_t rva = 0xC8A1DB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GNADABFLEFM"; using Fn = Fn_GNADABFLEFM; };
    ::System::Boolean GNADABFLEFM(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCENJJEOOLB_GNADABFLEFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCENJJEOOLB_GNADABFLEFM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GNADABFLEFM(::RPG::Client::GridFightEquipItemData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JIPEELKDLPD = ::RPG::Client::GridFightItemFrameInfo* (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_JIPEELKDLPD { static constexpr ::std::uintptr_t rva = 0xC8A1E10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JIPEELKDLPD"; using Fn = Fn_JIPEELKDLPD; };
    ::RPG::Client::GridFightItemFrameInfo* JIPEELKDLPD(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCENJJEOOLB_JIPEELKDLPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightItemFrameInfo* (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCENJJEOOLB_JIPEELKDLPD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightItemFrameInfo* CallVirtual_JIPEELKDLPD(::RPG::Client::GridFightEquipItemData* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightItemFrameInfo*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_JIPEELKDLPD_2 = ::RPG::Client::GridFightItemFrameInfo* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_JIPEELKDLPD_2 { static constexpr ::std::uintptr_t rva = 0xC8A1EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIPEELKDLPD"; using Fn = Fn_JIPEELKDLPD_2; };
    static ::RPG::Client::GridFightItemFrameInfo* JIPEELKDLPD_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCENJJEOOLB_JIPEELKDLPD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightItemFrameInfo* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCENJJEOOLB_JIPEELKDLPD_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KHPDEEBOBMM = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_KHPDEEBOBMM { static constexpr ::std::uintptr_t rva = 0xC8A1F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHPDEEBOBMM"; using Fn = Fn_KHPDEEBOBMM; };
    static ::System::Boolean KHPDEEBOBMM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCENJJEOOLB_KHPDEEBOBMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCENJJEOOLB_KHPDEEBOBMM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCENJJEOOLB) == 0x10, "MCENJJEOOLB size mismatch");
UNITYSDK_DIAG_POP
