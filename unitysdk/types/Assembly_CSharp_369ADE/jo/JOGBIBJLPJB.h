#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JOGBIBJLPJB_CTOR_OFFSET UNITYSDK_OFFSET(0x18D10)
#define JOGBIBJLPJB_BJJCMCHHKDJ_OFFSET UNITYSDK_OFFSET(0x18D40)
#define JOGBIBJLPJB_EQUALS_OFFSET UNITYSDK_OFFSET(0x18DA0)
#define JOGBIBJLPJB_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0xC1BD100)
#define JOGBIBJLPJB_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0xC1BD1A0)
#define JOGBIBJLPJB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x18E00)
#define JOGBIBJLPJB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x18E90)

namespace offsets {
struct JOGBIBJLPJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72461u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOGHMIGDMGJ = 0x0u;
    static constexpr ::std::size_t kField_GEMLHAGDHKA = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x18D10u;
    static constexpr ::std::uintptr_t kRva_BJJCMCHHKDJ = 0x18D40u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x18DA0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0xC1BD100u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0xC1BD1A0u;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x18E00u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x18E90u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOGBIBJLPJB_TypeDefinitionIndex = 72461u;
#pragma pack(push, 1)
struct JOGBIBJLPJB {
    ::System::Int32 EOGHMIGDMGJ; // 0x0
    ::System::Boolean GEMLHAGDHKA; // 0x4
    ::std::uint8_t _tail_pad_0x5[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::LevelPedestrianV2RoadEntryInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x18D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::LevelPedestrianV2RoadEntryInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOGBIBJLPJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelPedestrianV2RoadEntryInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOGBIBJLPJB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJJCMCHHKDJ = ::JOGBIBJLPJB (*)(void*, const ::MethodInfo*);
    struct Hook_BJJCMCHHKDJ { static constexpr ::std::uintptr_t rva = 0x18D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJJCMCHHKDJ"; using Fn = Fn_BJJCMCHHKDJ; };
    ::JOGBIBJLPJB BJJCMCHHKDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOGBIBJLPJB_BJJCMCHHKDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JOGBIBJLPJB (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOGBIBJLPJB_BJJCMCHHKDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::JOGBIBJLPJB, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x18DA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::JOGBIBJLPJB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOGBIBJLPJB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JOGBIBJLPJB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOGBIBJLPJB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::JOGBIBJLPJB a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::JOGBIBJLPJB, ::JOGBIBJLPJB, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0xC1BD100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::JOGBIBJLPJB a1, ::JOGBIBJLPJB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOGBIBJLPJB_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JOGBIBJLPJB, ::JOGBIBJLPJB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOGBIBJLPJB_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::JOGBIBJLPJB, ::JOGBIBJLPJB, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0xC1BD1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::JOGBIBJLPJB a1, ::JOGBIBJLPJB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOGBIBJLPJB_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JOGBIBJLPJB, ::JOGBIBJLPJB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOGBIBJLPJB_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x18E00u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOGBIBJLPJB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOGBIBJLPJB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x18E90u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOGBIBJLPJB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOGBIBJLPJB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOGBIBJLPJB) == 0x8, "JOGBIBJLPJB size mismatch");
static_assert(offsetof(JOGBIBJLPJB, EOGHMIGDMGJ) == 0x0, "JOGBIBJLPJB.EOGHMIGDMGJ offset mismatch");
static_assert(offsetof(JOGBIBJLPJB, GEMLHAGDHKA) == 0x4, "JOGBIBJLPJB.GEMLHAGDHKA offset mismatch");
UNITYSDK_DIAG_POP
