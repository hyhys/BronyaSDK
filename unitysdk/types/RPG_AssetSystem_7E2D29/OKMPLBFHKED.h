#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKMPLBFHKED_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EC4AC0)

namespace offsets {
struct OKMPLBFHKED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43091u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MFNIHGPPHNJ = 0x0u;
    static constexpr ::std::size_t kField_DBHKJLGDNAF = 0x4u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EC4AC0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKMPLBFHKED_TypeDefinitionIndex = 43091u;
#pragma pack(push, 1)
struct OKMPLBFHKED {
    ::System::Int32 MFNIHGPPHNJ; // 0x0
    ::System::UInt64 DBHKJLGDNAF; // 0x4
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EC4AC0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKMPLBFHKED_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKMPLBFHKED_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKMPLBFHKED) == 0x10, "OKMPLBFHKED size mismatch");
static_assert(offsetof(OKMPLBFHKED, MFNIHGPPHNJ) == 0x0, "OKMPLBFHKED.MFNIHGPPHNJ offset mismatch");
static_assert(offsetof(OKMPLBFHKED, DBHKJLGDNAF) == 0x4, "OKMPLBFHKED.DBHKJLGDNAF offset mismatch");
UNITYSDK_DIAG_POP
