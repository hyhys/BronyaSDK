#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JECANKIDLKM_CTOR_OFFSET UNITYSDK_OFFSET(0xC045500)
#define JECANKIDLKM_CCTOR_OFFSET UNITYSDK_OFFSET(0xC046040)
#define JECANKIDLKM_ABGHHBNCNLL_OFFSET UNITYSDK_OFFSET(0xC045510)
#define JECANKIDLKM_ABGHHBNCNLL_OFFSET_2 UNITYSDK_OFFSET(0xC0456E0)
#define JECANKIDLKM_FNPLBPIGHDI_OFFSET UNITYSDK_OFFSET(0xC045D90)
#define JECANKIDLKM_EMGPIJJBGBC_OFFSET UNITYSDK_OFFSET(0xC0459F0)
#define JECANKIDLKM_KHPDEEBOBMM_OFFSET UNITYSDK_OFFSET(0xC045E00)
#define JECANKIDLKM_HODGAAHCMJG_OFFSET UNITYSDK_OFFSET(0xC045990)
#define JECANKIDLKM_DPNMCJDHAEA_OFFSET UNITYSDK_OFFSET(0xC045F80)

namespace offsets {
struct JECANKIDLKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67738u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x2D60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC045500u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC046040u;
    static constexpr ::std::uintptr_t kRva_ABGHHBNCNLL = 0xC045510u;
    static constexpr int kSlot_ABGHHBNCNLL = 4;
    static constexpr ::std::uintptr_t kRva_ABGHHBNCNLL_2 = 0xC0456E0u;
    static constexpr ::std::uintptr_t kRva_FNPLBPIGHDI = 0xC045D90u;
    static constexpr ::std::uintptr_t kRva_EMGPIJJBGBC = 0xC0459F0u;
    static constexpr ::std::uintptr_t kRva_KHPDEEBOBMM = 0xC045E00u;
    static constexpr ::std::uintptr_t kRva_HODGAAHCMJG = 0xC045990u;
    static constexpr ::std::uintptr_t kRva_DPNMCJDHAEA = 0xC045F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JECANKIDLKM_TypeDefinitionIndex = 67738u;
#pragma pack(push, 1)
class JECANKIDLKM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JECANKIDLKM** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::JECANKIDLKM**>(::Il2CppClass::GetStaticFieldFromIndex(JECANKIDLKM_TypeDefinitionIndex, 0x2D60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC045500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECANKIDLKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECANKIDLKM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC046040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECANKIDLKM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECANKIDLKM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ABGHHBNCNLL = ::RPG::Client::GridFightItemFrameInfo* (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_ABGHHBNCNLL { static constexpr ::std::uintptr_t rva = 0xC045510u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ABGHHBNCNLL"; using Fn = Fn_ABGHHBNCNLL; };
    ::RPG::Client::GridFightItemFrameInfo* ABGHHBNCNLL(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECANKIDLKM_ABGHHBNCNLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightItemFrameInfo* (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECANKIDLKM_ABGHHBNCNLL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightItemFrameInfo* CallVirtual_ABGHHBNCNLL(::RPG::Client::GridFightEquipItemData* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightItemFrameInfo*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ABGHHBNCNLL_2 = ::RPG::Client::GridFightItemFrameInfo* (*)(::System::UInt32, ::RPG::GameCore::GridFightEquipCategory, const ::MethodInfo*);
    struct Hook_ABGHHBNCNLL_2 { static constexpr ::std::uintptr_t rva = 0xC0456E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABGHHBNCNLL"; using Fn = Fn_ABGHHBNCNLL_2; };
    static ::RPG::Client::GridFightItemFrameInfo* ABGHHBNCNLL_2(::System::UInt32 a1, ::RPG::GameCore::GridFightEquipCategory a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECANKIDLKM_ABGHHBNCNLL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightItemFrameInfo* (*)(::System::UInt32, ::RPG::GameCore::GridFightEquipCategory, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECANKIDLKM_ABGHHBNCNLL_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FNPLBPIGHDI = ::System::UInt32 (*)(::RPG::GameCore::GridFightEquipCategory, const ::MethodInfo*);
    struct Hook_FNPLBPIGHDI { static constexpr ::std::uintptr_t rva = 0xC045D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNPLBPIGHDI"; using Fn = Fn_FNPLBPIGHDI; };
    static ::System::UInt32 FNPLBPIGHDI(::RPG::GameCore::GridFightEquipCategory a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECANKIDLKM_FNPLBPIGHDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::GridFightEquipCategory, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECANKIDLKM_FNPLBPIGHDI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EMGPIJJBGBC = ::RPG::Client::GridFightItemFrameInfo* (*)(::System::UInt32, ::RPG::GameCore::GridFightEquipCategory, const ::MethodInfo*);
    struct Hook_EMGPIJJBGBC { static constexpr ::std::uintptr_t rva = 0xC0459F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMGPIJJBGBC"; using Fn = Fn_EMGPIJJBGBC; };
    static ::RPG::Client::GridFightItemFrameInfo* EMGPIJJBGBC(::System::UInt32 a1, ::RPG::GameCore::GridFightEquipCategory a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECANKIDLKM_EMGPIJJBGBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightItemFrameInfo* (*)(::System::UInt32, ::RPG::GameCore::GridFightEquipCategory, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECANKIDLKM_EMGPIJJBGBC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KHPDEEBOBMM = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_KHPDEEBOBMM { static constexpr ::std::uintptr_t rva = 0xC045E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHPDEEBOBMM"; using Fn = Fn_KHPDEEBOBMM; };
    static ::System::Boolean KHPDEEBOBMM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECANKIDLKM_KHPDEEBOBMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECANKIDLKM_KHPDEEBOBMM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HODGAAHCMJG = ::System::Boolean (*)(::RPG::GameCore::GridFightEquipCategory, const ::MethodInfo*);
    struct Hook_HODGAAHCMJG { static constexpr ::std::uintptr_t rva = 0xC045990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HODGAAHCMJG"; using Fn = Fn_HODGAAHCMJG; };
    static ::System::Boolean HODGAAHCMJG(::RPG::GameCore::GridFightEquipCategory a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECANKIDLKM_HODGAAHCMJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GridFightEquipCategory, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECANKIDLKM_HODGAAHCMJG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DPNMCJDHAEA = ::System::UInt32 (*)(::RPG::GameCore::GridFightEquipCategory, const ::MethodInfo*);
    struct Hook_DPNMCJDHAEA { static constexpr ::std::uintptr_t rva = 0xC045F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPNMCJDHAEA"; using Fn = Fn_DPNMCJDHAEA; };
    static ::System::UInt32 DPNMCJDHAEA(::RPG::GameCore::GridFightEquipCategory a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECANKIDLKM_DPNMCJDHAEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::GridFightEquipCategory, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECANKIDLKM_DPNMCJDHAEA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JECANKIDLKM) == 0x10, "JECANKIDLKM size mismatch");
UNITYSDK_DIAG_POP
