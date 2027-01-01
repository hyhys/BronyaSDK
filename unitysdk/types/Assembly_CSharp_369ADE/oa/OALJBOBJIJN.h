#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OALJBOBJIJN_CTOR_OFFSET UNITYSDK_OFFSET(0xCDF1110)
#define OALJBOBJIJN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCDF1000)
#define OALJBOBJIJN_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xCDF1070)
#define OALJBOBJIJN_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xCDF10C0)

namespace offsets {
struct OALJBOBJIJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58311u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOCIPOEABOM = 0x18u;
    static constexpr ::std::size_t kField_GNOCBLOMLAC = 0x20u;
    static constexpr ::std::size_t kField_KEINOBNBHDO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDF1110u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCDF1000u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xCDF1070u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xCDF10C0u;
    static constexpr int kSlot_GetEventType = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OALJBOBJIJN_TypeDefinitionIndex = 58311u;
#pragma pack(push, 1)
class OALJBOBJIJN : public ::CMPGEAFHHDC {
public:
    ::RPG::GameCore::GameEntity* DOCIPOEABOM; // 0x18
    ::RPG::GameCore::GameEntity* GNOCBLOMLAC; // 0x20
    ::RPG::GameCore::FixPoint KEINOBNBHDO; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDF1110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OALJBOBJIJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OALJBOBJIJN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::OALJBOBJIJN* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCDF1000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::OALJBOBJIJN* KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OALJBOBJIJN_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OALJBOBJIJN* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OALJBOBJIJN_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xCDF1070u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OALJBOBJIJN_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OALJBOBJIJN_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xCDF10C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OALJBOBJIJN_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OALJBOBJIJN_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OALJBOBJIJN) == 0x30, "OALJBOBJIJN size mismatch");
static_assert(offsetof(OALJBOBJIJN, DOCIPOEABOM) == 0x18, "OALJBOBJIJN.DOCIPOEABOM offset mismatch");
static_assert(offsetof(OALJBOBJIJN, GNOCBLOMLAC) == 0x20, "OALJBOBJIJN.GNOCBLOMLAC offset mismatch");
static_assert(offsetof(OALJBOBJIJN, KEINOBNBHDO) == 0x28, "OALJBOBJIJN.KEINOBNBHDO offset mismatch");
UNITYSDK_DIAG_POP
