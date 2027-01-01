#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ELevelPerformanceType.h"

#define LMPEOEHEBGK_INFNKDGJAHE_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define LMPEOEHEBGK_INFNKDGJAHE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3ED9E30)
#define LMPEOEHEBGK_INFNKDGJAHE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3ED30D0)
#define LMPEOEHEBGK_INFNKDGJAHE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3ED30F0)

namespace offsets {
struct LMPEOEHEBGK__INFNKDGJAHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14868u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DNGFHOEACBI = 0x0u;
    static constexpr ::std::size_t kField_HNPDLANHONH = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3ED9E30u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3ED30D0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3ED30F0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMPEOEHEBGK__INFNKDGJAHE_TypeDefinitionIndex = 14868u;
#pragma pack(push, 1)
struct LMPEOEHEBGK__INFNKDGJAHE {
    ::RPG::GameCore::ELevelPerformanceType DNGFHOEACBI; // 0x0
    ::System::UInt32 HNPDLANHONH; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ELevelPerformanceType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMPEOEHEBGK_INFNKDGJAHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMPEOEHEBGK_INFNKDGJAHE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3ED9E30u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMPEOEHEBGK_INFNKDGJAHE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMPEOEHEBGK_INFNKDGJAHE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::LMPEOEHEBGK__INFNKDGJAHE, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3ED30D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::LMPEOEHEBGK__INFNKDGJAHE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMPEOEHEBGK_INFNKDGJAHE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LMPEOEHEBGK__INFNKDGJAHE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMPEOEHEBGK_INFNKDGJAHE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::LMPEOEHEBGK__INFNKDGJAHE a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3ED30F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMPEOEHEBGK_INFNKDGJAHE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMPEOEHEBGK_INFNKDGJAHE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMPEOEHEBGK__INFNKDGJAHE) == 0x8, "LMPEOEHEBGK__INFNKDGJAHE size mismatch");
static_assert(offsetof(LMPEOEHEBGK__INFNKDGJAHE, DNGFHOEACBI) == 0x0, "LMPEOEHEBGK__INFNKDGJAHE.DNGFHOEACBI offset mismatch");
static_assert(offsetof(LMPEOEHEBGK__INFNKDGJAHE, HNPDLANHONH) == 0x4, "LMPEOEHEBGK__INFNKDGJAHE.HNPDLANHONH offset mismatch");
UNITYSDK_DIAG_POP
