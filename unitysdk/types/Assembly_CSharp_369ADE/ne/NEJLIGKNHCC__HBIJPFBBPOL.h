#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEJLIGKNHCC_HBIJPFBBPOL_CTOR_OFFSET UNITYSDK_OFFSET(0xCBDCD10)
#define NEJLIGKNHCC_HBIJPFBBPOL_MFFIFNOHIDM_OFFSET UNITYSDK_OFFSET(0xCBE4FF0)
#define NEJLIGKNHCC_HBIJPFBBPOL_NKJJNFGGIIA_OFFSET UNITYSDK_OFFSET(0xCBDD070)
#define NEJLIGKNHCC_HBIJPFBBPOL_COMPARETO_OFFSET UNITYSDK_OFFSET(0xCBE5190)

namespace offsets {
struct NEJLIGKNHCC__HBIJPFBBPOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72447u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIKPBGDIABO = 0x10u;
    static constexpr ::std::size_t kField_GBEANGHBAKA = 0x18u;
    static constexpr ::std::size_t kField_BJMAMHMCOEL = 0x1Cu;
    static constexpr ::std::size_t kField_MGALEEDOJMF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBDCD10u;
    static constexpr ::std::uintptr_t kRva_MFFIFNOHIDM = 0xCBE4FF0u;
    static constexpr ::std::uintptr_t kRva_NKJJNFGGIIA = 0xCBDD070u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xCBE5190u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEJLIGKNHCC__HBIJPFBBPOL_TypeDefinitionIndex = 72447u;
#pragma pack(push, 1)
class NEJLIGKNHCC__HBIJPFBBPOL : public ::Il2CppObject {
public:
    ::RPG::GameCore::LevelPedestrianV2EmitInfo* CIKPBGDIABO; // 0x10
    ::System::Int32 GBEANGHBAKA; // 0x18
    ::System::Single BJMAMHMCOEL; // 0x1C
    ::System::Boolean MGALEEDOJMF; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBDCD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_HBIJPFBBPOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_HBIJPFBBPOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MFFIFNOHIDM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MFFIFNOHIDM { static constexpr ::std::uintptr_t rva = 0xCBE4FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFFIFNOHIDM"; using Fn = Fn_MFFIFNOHIDM; };
    ::System::Single MFFIFNOHIDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_HBIJPFBBPOL_MFFIFNOHIDM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_HBIJPFBBPOL_MFFIFNOHIDM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NKJJNFGGIIA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NKJJNFGGIIA { static constexpr ::std::uintptr_t rva = 0xCBDD070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKJJNFGGIIA"; using Fn = Fn_NKJJNFGGIIA; };
    ::System::Single NKJJNFGGIIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_HBIJPFBBPOL_NKJJNFGGIIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_HBIJPFBBPOL_NKJJNFGGIIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::NEJLIGKNHCC__HBIJPFBBPOL*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xCBE5190u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::NEJLIGKNHCC__HBIJPFBBPOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_HBIJPFBBPOL_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::NEJLIGKNHCC__HBIJPFBBPOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_HBIJPFBBPOL_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::NEJLIGKNHCC__HBIJPFBBPOL* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEJLIGKNHCC__HBIJPFBBPOL) == 0x28, "NEJLIGKNHCC__HBIJPFBBPOL size mismatch");
static_assert(offsetof(NEJLIGKNHCC__HBIJPFBBPOL, CIKPBGDIABO) == 0x10, "NEJLIGKNHCC__HBIJPFBBPOL.CIKPBGDIABO offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__HBIJPFBBPOL, GBEANGHBAKA) == 0x18, "NEJLIGKNHCC__HBIJPFBBPOL.GBEANGHBAKA offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__HBIJPFBBPOL, BJMAMHMCOEL) == 0x1C, "NEJLIGKNHCC__HBIJPFBBPOL.BJMAMHMCOEL offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__HBIJPFBBPOL, MGALEEDOJMF) == 0x20, "NEJLIGKNHCC__HBIJPFBBPOL.MGALEEDOJMF offset mismatch");
UNITYSDK_DIAG_POP
