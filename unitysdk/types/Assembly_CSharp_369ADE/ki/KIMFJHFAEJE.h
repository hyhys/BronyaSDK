#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/mo/MOHNIMLCODA.h"

#define KIMFJHFAEJE_MJKMLOELJHO_OFFSET UNITYSDK_OFFSET(0xC3C2670)
#define KIMFJHFAEJE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1C500)

namespace offsets {
struct KIMFJHFAEJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66667u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DCMLEEPIBNA = 0x0u;
    static constexpr ::std::size_t kField_IOCPEGNKDMA = 0x4u;
    static constexpr ::std::uintptr_t kRva_MJKMLOELJHO = 0xC3C2670u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1C500u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIMFJHFAEJE_TypeDefinitionIndex = 66667u;
#pragma pack(push, 1)
struct KIMFJHFAEJE {
    ::MOHNIMLCODA DCMLEEPIBNA; // 0x0
    ::System::UInt32 IOCPEGNKDMA; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MJKMLOELJHO = ::KIMFJHFAEJE (*)(::FJKMGCKMNNA*, const ::MethodInfo*);
    struct Hook_MJKMLOELJHO { static constexpr ::std::uintptr_t rva = 0xC3C2670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJKMLOELJHO"; using Fn = Fn_MJKMLOELJHO; };
    static ::KIMFJHFAEJE MJKMLOELJHO(::FJKMGCKMNNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIMFJHFAEJE_MJKMLOELJHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KIMFJHFAEJE (*)(::FJKMGCKMNNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIMFJHFAEJE_MJKMLOELJHO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1C500u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIMFJHFAEJE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIMFJHFAEJE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIMFJHFAEJE) == 0x8, "KIMFJHFAEJE size mismatch");
static_assert(offsetof(KIMFJHFAEJE, DCMLEEPIBNA) == 0x0, "KIMFJHFAEJE.DCMLEEPIBNA offset mismatch");
static_assert(offsetof(KIMFJHFAEJE, IOCPEGNKDMA) == 0x4, "KIMFJHFAEJE.IOCPEGNKDMA offset mismatch");
UNITYSDK_DIAG_POP
