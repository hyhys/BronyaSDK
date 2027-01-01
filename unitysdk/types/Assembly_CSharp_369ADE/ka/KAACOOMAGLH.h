#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KAACOOMAGLH_CTOR_OFFSET UNITYSDK_OFFSET(0xC1EFB00)
#define KAACOOMAGLH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC1EF9B0)
#define KAACOOMAGLH_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC1EFA60)
#define KAACOOMAGLH_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xC1EFAB0)

namespace offsets {
struct KAACOOMAGLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56374u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOCIPOEABOM = 0x18u;
    static constexpr ::std::size_t kField_GNHAPABLMDF = 0x20u;
    static constexpr ::std::size_t kField_GPKCGOLOJKC = 0x28u;
    static constexpr ::std::size_t kField_NEACMLNOEIL = 0x30u;
    static constexpr ::std::size_t kField_GNOCBLOMLAC = 0x38u;
    static constexpr ::std::size_t kField_OLKJAKJOJLP = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1EFB00u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC1EF9B0u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xC1EFA60u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xC1EFAB0u;
    static constexpr int kSlot_GetEventType = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAACOOMAGLH_TypeDefinitionIndex = 56374u;
#pragma pack(push, 1)
class KAACOOMAGLH : public ::CMPGEAFHHDC {
public:
    ::RPG::GameCore::GameEntity* DOCIPOEABOM; // 0x18
    ::KADNINAMKGA* GNHAPABLMDF; // 0x20
    ::RPG::GameCore::TaskContext* GPKCGOLOJKC; // 0x28
    ::MOAKENFIBPE* NEACMLNOEIL; // 0x30
    ::RPG::GameCore::GameEntity* GNOCBLOMLAC; // 0x38
    ::RPG::GameCore::FixPoint OLKJAKJOJLP; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1EFB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAACOOMAGLH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAACOOMAGLH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::KAACOOMAGLH* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::KADNINAMKGA*, ::MOAKENFIBPE*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC1EF9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::KAACOOMAGLH* KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::TaskContext* a3, ::KADNINAMKGA* a4, ::MOAKENFIBPE* a5, ::RPG::GameCore::FixPoint a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAACOOMAGLH_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAACOOMAGLH* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::KADNINAMKGA*, ::MOAKENFIBPE*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAACOOMAGLH_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xC1EFA60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAACOOMAGLH_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAACOOMAGLH_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xC1EFAB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAACOOMAGLH_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAACOOMAGLH_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAACOOMAGLH) == 0x48, "KAACOOMAGLH size mismatch");
static_assert(offsetof(KAACOOMAGLH, DOCIPOEABOM) == 0x18, "KAACOOMAGLH.DOCIPOEABOM offset mismatch");
static_assert(offsetof(KAACOOMAGLH, GNHAPABLMDF) == 0x20, "KAACOOMAGLH.GNHAPABLMDF offset mismatch");
static_assert(offsetof(KAACOOMAGLH, GPKCGOLOJKC) == 0x28, "KAACOOMAGLH.GPKCGOLOJKC offset mismatch");
static_assert(offsetof(KAACOOMAGLH, NEACMLNOEIL) == 0x30, "KAACOOMAGLH.NEACMLNOEIL offset mismatch");
static_assert(offsetof(KAACOOMAGLH, GNOCBLOMLAC) == 0x38, "KAACOOMAGLH.GNOCBLOMLAC offset mismatch");
static_assert(offsetof(KAACOOMAGLH, OLKJAKJOJLP) == 0x40, "KAACOOMAGLH.OLKJAKJOJLP offset mismatch");
UNITYSDK_DIAG_POP
