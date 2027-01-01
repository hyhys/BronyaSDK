#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MAGCBFJCKLE.h"

#define CPJINLEHPOL_CTOR_OFFSET UNITYSDK_OFFSET(0xF306560)
#define CPJINLEHPOL_FMHKLHAKMKO_OFFSET UNITYSDK_OFFSET(0xF306570)
#define CPJINLEHPOL_FNACALDOOIF_OFFSET UNITYSDK_OFFSET(0xF3065C0)
#define CPJINLEHPOL_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xF306610)
#define CPJINLEHPOL_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xF3067B0)

namespace offsets {
struct CPJINLEHPOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72353u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGPOIDPLAED = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF306560u;
    static constexpr ::std::uintptr_t kRva_FMHKLHAKMKO = 0xF306570u;
    static constexpr ::std::uintptr_t kRva_FNACALDOOIF = 0xF3065C0u;
    static constexpr int kSlot_FNACALDOOIF = 13;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xF306610u;
    static constexpr int kSlot_MGFLFCHMGPA = 9;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xF3067B0u;
    static constexpr int kSlot_LJOLGCNKIEH = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPJINLEHPOL_TypeDefinitionIndex = 72353u;
#pragma pack(push, 1)
class CPJINLEHPOL : public ::MAGCBFJCKLE {
public:
    ::RPG::GameCore::FreeStyleComponent* GGPOIDPLAED; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IBCDHMDKNOP*, ::RPG::GameCore::MunicipalChatActionFreeStyle*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF306560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IBCDHMDKNOP* a1, ::RPG::GameCore::MunicipalChatActionFreeStyle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJINLEHPOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IBCDHMDKNOP*, ::RPG::GameCore::MunicipalChatActionFreeStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJINLEHPOL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FMHKLHAKMKO = ::RPG::GameCore::MunicipalChatActionFreeStyle* (*)(void*, const ::MethodInfo*);
    struct Hook_FMHKLHAKMKO { static constexpr ::std::uintptr_t rva = 0xF306570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMHKLHAKMKO"; using Fn = Fn_FMHKLHAKMKO; };
    ::RPG::GameCore::MunicipalChatActionFreeStyle* FMHKLHAKMKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJINLEHPOL_FMHKLHAKMKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MunicipalChatActionFreeStyle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJINLEHPOL_FMHKLHAKMKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FNACALDOOIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNACALDOOIF { static constexpr ::std::uintptr_t rva = 0xF3065C0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "FNACALDOOIF"; using Fn = Fn_FNACALDOOIF; };
    ::System::Void FNACALDOOIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJINLEHPOL_FNACALDOOIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJINLEHPOL_FNACALDOOIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FNACALDOOIF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xF306610u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJINLEHPOL_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJINLEHPOL_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xF3067B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJINLEHPOL_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJINLEHPOL_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPJINLEHPOL) == 0x38, "CPJINLEHPOL size mismatch");
static_assert(offsetof(CPJINLEHPOL, GGPOIDPLAED) == 0x30, "CPJINLEHPOL.GGPOIDPLAED offset mismatch");
UNITYSDK_DIAG_POP
