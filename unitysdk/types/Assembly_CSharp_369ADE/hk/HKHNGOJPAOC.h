#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MAOPBKPKCEK.h"

#define HKHNGOJPAOC_CTOR_OFFSET UNITYSDK_OFFSET(0x178167D0)
#define HKHNGOJPAOC_COMPARETO_OFFSET UNITYSDK_OFFSET(0x17816820)
#define HKHNGOJPAOC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x178168A0)

namespace offsets {
struct HKHNGOJPAOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64617u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OKHLEGENBBJ = 0x18u;
    static constexpr ::std::size_t kField_KDDAMPAMLNN = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178167D0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x17816820u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_ToString = 0x178168A0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKHNGOJPAOC_TypeDefinitionIndex = 64617u;
#pragma pack(push, 1)
class HKHNGOJPAOC : public ::MAOPBKPKCEK {
public:
    ::System::UInt32 OKHLEGENBBJ; // 0x18
    ::System::UInt32 KDDAMPAMLNN; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178167D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKHNGOJPAOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKHNGOJPAOC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::HKHNGOJPAOC*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x17816820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::HKHNGOJPAOC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKHNGOJPAOC_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::HKHNGOJPAOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKHNGOJPAOC_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::HKHNGOJPAOC* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x178168A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKHNGOJPAOC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKHNGOJPAOC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKHNGOJPAOC) == 0x20, "HKHNGOJPAOC size mismatch");
static_assert(offsetof(HKHNGOJPAOC, OKHLEGENBBJ) == 0x18, "HKHNGOJPAOC.OKHLEGENBBJ offset mismatch");
static_assert(offsetof(HKHNGOJPAOC, KDDAMPAMLNN) == 0x1C, "HKHNGOJPAOC.KDDAMPAMLNN offset mismatch");
UNITYSDK_DIAG_POP
