#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ABKHJBACHOO_TOSTRING_OFFSET UNITYSDK_OFFSET(0xF660)

namespace offsets {
struct ABKHJBACHOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77940u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x0u;
    static constexpr ::std::size_t kField_GDBJDAOOCOH = 0x4u;
    static constexpr ::std::size_t kField_ODMPMJCAHPN = 0x8u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xF660u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABKHJBACHOO_TypeDefinitionIndex = 77940u;
#pragma pack(push, 1)
struct ABKHJBACHOO {
    ::System::UInt32 LLDCHLHNADA; // 0x0
    ::System::UInt32 GDBJDAOOCOH; // 0x4
    ::System::UInt32 ODMPMJCAHPN; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xF660u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABKHJBACHOO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABKHJBACHOO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABKHJBACHOO) == 0xC, "ABKHJBACHOO size mismatch");
static_assert(offsetof(ABKHJBACHOO, LLDCHLHNADA) == 0x0, "ABKHJBACHOO.LLDCHLHNADA offset mismatch");
static_assert(offsetof(ABKHJBACHOO, GDBJDAOOCOH) == 0x4, "ABKHJBACHOO.GDBJDAOOCOH offset mismatch");
static_assert(offsetof(ABKHJBACHOO, ODMPMJCAHPN) == 0x8, "ABKHJBACHOO.ODMPMJCAHPN offset mismatch");
UNITYSDK_DIAG_POP
