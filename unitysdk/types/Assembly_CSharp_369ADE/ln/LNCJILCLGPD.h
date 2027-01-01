#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define LNCJILCLGPD_CTOR_OFFSET UNITYSDK_OFFSET(0xC7A0E10)
#define LNCJILCLGPD_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC7A0C50)
#define LNCJILCLGPD_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC7A0D70)
#define LNCJILCLGPD_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xC7A0DC0)

namespace offsets {
struct LNCJILCLGPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56369u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBKOGLCAEKG = 0x18u;
    static constexpr ::std::size_t kField_DOAPLIILBKP = 0x20u;
    static constexpr ::std::size_t kField_IFNAGLOMHBK = 0x28u;
    static constexpr ::std::size_t kField_ALMAIAIDFHM = 0x30u;
    static constexpr ::std::size_t kField_GDCCJFKJGPD = 0x38u;
    static constexpr ::std::size_t kField_KAHOALBCMNE = 0x40u;
    static constexpr ::std::size_t kField_NGDAIHFFEBC = 0x48u;
    static constexpr ::std::size_t kField_EBFMNCJNMPF = 0x49u;
    static constexpr ::std::size_t kField_EIIMAEHCGBC = 0x4Au;
    static constexpr ::std::size_t kField_LKFNPPCHCII = 0x50u;
    static constexpr ::std::size_t kField_KIPAGNCANAJ = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7A0E10u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC7A0C50u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xC7A0D70u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xC7A0DC0u;
    static constexpr int kSlot_GetEventType = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNCJILCLGPD_TypeDefinitionIndex = 56369u;
#pragma pack(push, 1)
class LNCJILCLGPD : public ::CMPGEAFHHDC {
public:
    ::System::String* KBKOGLCAEKG; // 0x18
    ::RPG::GameCore::GameEntity* DOAPLIILBKP; // 0x20
    ::System::String* IFNAGLOMHBK; // 0x28
    ::RPG::GameCore::RtModifierConfig* ALMAIAIDFHM; // 0x30
    ::RPG::GameCore::GameEntity* GDCCJFKJGPD; // 0x38
    ::RPG::GameCore::FixPoint KAHOALBCMNE; // 0x40
    ::System::Boolean NGDAIHFFEBC; // 0x48
    ::System::Boolean EBFMNCJNMPF; // 0x49
    ::System::Boolean EIIMAEHCGBC; // 0x4A
    ::std::uint8_t _pad_0x4B[0x5];
    ::RPG::GameCore::FixPoint LKFNPPCHCII; // 0x50
    ::RPG::GameCore::FixPoint KIPAGNCANAJ; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7A0E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNCJILCLGPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNCJILCLGPD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::LNCJILCLGPD* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::RtModifierConfig*, ::System::String*, ::System::String*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::System::Boolean, ::System::Boolean, ::RPG::GameCore::FixPoint, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC7A0C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::LNCJILCLGPD* KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::RtModifierConfig* a3, ::System::String* a4, ::System::String* a5, ::RPG::GameCore::FixPoint a6, ::RPG::GameCore::FixPoint a7, ::System::Boolean a8, ::System::Boolean a9, ::RPG::GameCore::FixPoint a10, ::System::Boolean a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNCJILCLGPD_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LNCJILCLGPD* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::RtModifierConfig*, ::System::String*, ::System::String*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::System::Boolean, ::System::Boolean, ::RPG::GameCore::FixPoint, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNCJILCLGPD_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xC7A0D70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNCJILCLGPD_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNCJILCLGPD_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xC7A0DC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNCJILCLGPD_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNCJILCLGPD_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNCJILCLGPD) == 0x60, "LNCJILCLGPD size mismatch");
static_assert(offsetof(LNCJILCLGPD, KBKOGLCAEKG) == 0x18, "LNCJILCLGPD.KBKOGLCAEKG offset mismatch");
static_assert(offsetof(LNCJILCLGPD, DOAPLIILBKP) == 0x20, "LNCJILCLGPD.DOAPLIILBKP offset mismatch");
static_assert(offsetof(LNCJILCLGPD, IFNAGLOMHBK) == 0x28, "LNCJILCLGPD.IFNAGLOMHBK offset mismatch");
static_assert(offsetof(LNCJILCLGPD, ALMAIAIDFHM) == 0x30, "LNCJILCLGPD.ALMAIAIDFHM offset mismatch");
static_assert(offsetof(LNCJILCLGPD, GDCCJFKJGPD) == 0x38, "LNCJILCLGPD.GDCCJFKJGPD offset mismatch");
static_assert(offsetof(LNCJILCLGPD, KAHOALBCMNE) == 0x40, "LNCJILCLGPD.KAHOALBCMNE offset mismatch");
static_assert(offsetof(LNCJILCLGPD, NGDAIHFFEBC) == 0x48, "LNCJILCLGPD.NGDAIHFFEBC offset mismatch");
static_assert(offsetof(LNCJILCLGPD, EBFMNCJNMPF) == 0x49, "LNCJILCLGPD.EBFMNCJNMPF offset mismatch");
static_assert(offsetof(LNCJILCLGPD, EIIMAEHCGBC) == 0x4A, "LNCJILCLGPD.EIIMAEHCGBC offset mismatch");
static_assert(offsetof(LNCJILCLGPD, LKFNPPCHCII) == 0x50, "LNCJILCLGPD.LKFNPPCHCII offset mismatch");
static_assert(offsetof(LNCJILCLGPD, KIPAGNCANAJ) == 0x58, "LNCJILCLGPD.KIPAGNCANAJ offset mismatch");
UNITYSDK_DIAG_POP
