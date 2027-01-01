#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define HNEJODMMPKC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB25B00)
#define HNEJODMMPKC_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1EB23F70)
#define HNEJODMMPKC_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1EB24110)
#define HNEJODMMPKC_EKFIEAALOFF_OFFSET UNITYSDK_OFFSET(0x1EB24400)
#define HNEJODMMPKC_KFAJPMAOBOO_OFFSET UNITYSDK_OFFSET(0x1EB24610)
#define HNEJODMMPKC_NBCKMAFIBPI_OFFSET UNITYSDK_OFFSET(0x1EB247F0)
#define HNEJODMMPKC_CIDKDEGFNEI_OFFSET UNITYSDK_OFFSET(0x1EB24A50)
#define HNEJODMMPKC_AOKMKGIHOKG_OFFSET UNITYSDK_OFFSET(0x1EB24DE0)
#define HNEJODMMPKC_MOMDALOFBEE_OFFSET UNITYSDK_OFFSET(0x1EB250C0)
#define HNEJODMMPKC_DNBBLCCJBJE_OFFSET UNITYSDK_OFFSET(0x1EB25480)
#define HNEJODMMPKC_LAHMJGNJFDC_OFFSET UNITYSDK_OFFSET(0x1EB257F0)
#define HNEJODMMPKC_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EB25930)

namespace offsets {
struct HNEJODMMPKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43687u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FHIFPOBDFIB = 0x10u;
    static constexpr ::std::size_t kField_DIENJPPEJJK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB25B00u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1EB23F70u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x1EB24110u;
    static constexpr int kSlot_Evaluate = 4;
    static constexpr ::std::uintptr_t kRva_EKFIEAALOFF = 0x1EB24400u;
    static constexpr ::std::uintptr_t kRva_KFAJPMAOBOO = 0x1EB24610u;
    static constexpr ::std::uintptr_t kRva_NBCKMAFIBPI = 0x1EB247F0u;
    static constexpr ::std::uintptr_t kRva_CIDKDEGFNEI = 0x1EB24A50u;
    static constexpr ::std::uintptr_t kRva_AOKMKGIHOKG = 0x1EB24DE0u;
    static constexpr ::std::uintptr_t kRva_MOMDALOFBEE = 0x1EB250C0u;
    static constexpr ::std::uintptr_t kRva_DNBBLCCJBJE = 0x1EB25480u;
    static constexpr ::std::uintptr_t kRva_LAHMJGNJFDC = 0x1EB257F0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EB25930u;
    static constexpr int kSlot_Clear = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNEJODMMPKC_TypeDefinitionIndex = 43687u;
#pragma pack(push, 1)
class HNEJODMMPKC : public ::Il2CppObject {
public:
    ::Il2CppObject* FHIFPOBDFIB; // 0x10
    ::Il2CppObject* DIENJPPEJJK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB25B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNEJODMMPKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNEJODMMPKC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1EB23F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNEJODMMPKC_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNEJODMMPKC_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Evaluate = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x1EB24110u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::RPG::GameCore::FixPoint Evaluate(::RPG::GameCore::StringHash a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNEJODMMPKC_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNEJODMMPKC_EVALUATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_Evaluate(::RPG::GameCore::StringHash a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_EKFIEAALOFF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EKFIEAALOFF { static constexpr ::std::uintptr_t rva = 0x1EB24400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKFIEAALOFF"; using Fn = Fn_EKFIEAALOFF; };
    ::System::Void EKFIEAALOFF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNEJODMMPKC_EKFIEAALOFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNEJODMMPKC_EKFIEAALOFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFAJPMAOBOO = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KFAJPMAOBOO { static constexpr ::std::uintptr_t rva = 0x1EB24610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFAJPMAOBOO"; using Fn = Fn_KFAJPMAOBOO; };
    ::System::Void KFAJPMAOBOO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNEJODMMPKC_KFAJPMAOBOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNEJODMMPKC_KFAJPMAOBOO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBCKMAFIBPI = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NBCKMAFIBPI { static constexpr ::std::uintptr_t rva = 0x1EB247F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBCKMAFIBPI"; using Fn = Fn_NBCKMAFIBPI; };
    ::System::Boolean NBCKMAFIBPI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNEJODMMPKC_NBCKMAFIBPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNEJODMMPKC_NBCKMAFIBPI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIDKDEGFNEI = ::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_CIDKDEGFNEI { static constexpr ::std::uintptr_t rva = 0x1EB24A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIDKDEGFNEI"; using Fn = Fn_CIDKDEGFNEI; };
    ::System::Void CIDKDEGFNEI(::System::String* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNEJODMMPKC_CIDKDEGFNEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNEJODMMPKC_CIDKDEGFNEI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AOKMKGIHOKG = ::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_AOKMKGIHOKG { static constexpr ::std::uintptr_t rva = 0x1EB24DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOKMKGIHOKG"; using Fn = Fn_AOKMKGIHOKG; };
    ::System::Void AOKMKGIHOKG(::System::String* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNEJODMMPKC_AOKMKGIHOKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNEJODMMPKC_AOKMKGIHOKG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MOMDALOFBEE = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MOMDALOFBEE { static constexpr ::std::uintptr_t rva = 0x1EB250C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOMDALOFBEE"; using Fn = Fn_MOMDALOFBEE; };
    ::System::Void MOMDALOFBEE(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNEJODMMPKC_MOMDALOFBEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNEJODMMPKC_MOMDALOFBEE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DNBBLCCJBJE = ::System::Boolean (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DNBBLCCJBJE { static constexpr ::std::uintptr_t rva = 0x1EB25480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNBBLCCJBJE"; using Fn = Fn_DNBBLCCJBJE; };
    ::System::Boolean DNBBLCCJBJE(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNEJODMMPKC_DNBBLCCJBJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNEJODMMPKC_DNBBLCCJBJE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LAHMJGNJFDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LAHMJGNJFDC { static constexpr ::std::uintptr_t rva = 0x1EB257F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAHMJGNJFDC"; using Fn = Fn_LAHMJGNJFDC; };
    ::System::Void LAHMJGNJFDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNEJODMMPKC_LAHMJGNJFDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNEJODMMPKC_LAHMJGNJFDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EB25930u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNEJODMMPKC_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNEJODMMPKC_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNEJODMMPKC) == 0x20, "HNEJODMMPKC size mismatch");
static_assert(offsetof(HNEJODMMPKC, FHIFPOBDFIB) == 0x10, "HNEJODMMPKC.FHIFPOBDFIB offset mismatch");
static_assert(offsetof(HNEJODMMPKC, DIENJPPEJJK) == 0x18, "HNEJODMMPKC.DIENJPPEJJK offset mismatch");
UNITYSDK_DIAG_POP
