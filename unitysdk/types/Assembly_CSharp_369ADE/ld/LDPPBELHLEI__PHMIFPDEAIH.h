#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityType.h"

#define LDPPBELHLEI_PHMIFPDEAIH_EQUALS_OFFSET UNITYSDK_OFFSET(0x200C0)
#define LDPPBELHLEI_PHMIFPDEAIH_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20120)
#define LDPPBELHLEI_PHMIFPDEAIH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20130)
#define LDPPBELHLEI_PHMIFPDEAIH_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0xC62D870)
#define LDPPBELHLEI_PHMIFPDEAIH_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0xC62E890)

namespace offsets {
struct LDPPBELHLEI__PHMIFPDEAIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62120u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x0u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x4u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x200C0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20120u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20130u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0xC62D870u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0xC62E890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDPPBELHLEI__PHMIFPDEAIH_TypeDefinitionIndex = 62120u;
#pragma pack(push, 1)
struct LDPPBELHLEI__PHMIFPDEAIH {
    ::RPG::GameCore::EntityType GMPGDEINODK; // 0x0
    ::System::UInt32 PHFMCACHFIJ; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Equals = ::System::Boolean (*)(void*, ::LDPPBELHLEI__PHMIFPDEAIH, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x200C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::LDPPBELHLEI__PHMIFPDEAIH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPPBELHLEI_PHMIFPDEAIH_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LDPPBELHLEI__PHMIFPDEAIH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPPBELHLEI_PHMIFPDEAIH_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::LDPPBELHLEI__PHMIFPDEAIH a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20120u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPPBELHLEI_PHMIFPDEAIH_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPPBELHLEI_PHMIFPDEAIH_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20130u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPPBELHLEI_PHMIFPDEAIH_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPPBELHLEI_PHMIFPDEAIH_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::LDPPBELHLEI__PHMIFPDEAIH, ::LDPPBELHLEI__PHMIFPDEAIH, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0xC62D870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::LDPPBELHLEI__PHMIFPDEAIH a1, ::LDPPBELHLEI__PHMIFPDEAIH a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPPBELHLEI_PHMIFPDEAIH_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LDPPBELHLEI__PHMIFPDEAIH, ::LDPPBELHLEI__PHMIFPDEAIH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPPBELHLEI_PHMIFPDEAIH_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::LDPPBELHLEI__PHMIFPDEAIH, ::LDPPBELHLEI__PHMIFPDEAIH, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0xC62E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::LDPPBELHLEI__PHMIFPDEAIH a1, ::LDPPBELHLEI__PHMIFPDEAIH a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPPBELHLEI_PHMIFPDEAIH_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LDPPBELHLEI__PHMIFPDEAIH, ::LDPPBELHLEI__PHMIFPDEAIH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPPBELHLEI_PHMIFPDEAIH_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDPPBELHLEI__PHMIFPDEAIH) == 0x8, "LDPPBELHLEI__PHMIFPDEAIH size mismatch");
static_assert(offsetof(LDPPBELHLEI__PHMIFPDEAIH, GMPGDEINODK) == 0x0, "LDPPBELHLEI__PHMIFPDEAIH.GMPGDEINODK offset mismatch");
static_assert(offsetof(LDPPBELHLEI__PHMIFPDEAIH, PHFMCACHFIJ) == 0x4, "LDPPBELHLEI__PHMIFPDEAIH.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
