#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OAPFEGCKDNG_CTOR_OFFSET UNITYSDK_OFFSET(0xCDF8C90)
#define OAPFEGCKDNG_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCDF8C10)

namespace offsets {
struct OAPFEGCKDNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62038u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGFJKADNLPO = 0x10u;
    static constexpr ::std::size_t kField_AOPFJFGGHOL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDF8C90u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xCDF8C10u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAPFEGCKDNG_TypeDefinitionIndex = 62038u;
#pragma pack(push, 1)
class OAPFEGCKDNG : public ::Il2CppObject {
public:
    ::System::String* EGFJKADNLPO; // 0x10
    ::System::String* AOPFJFGGHOL; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDF8C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAPFEGCKDNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAPFEGCKDNG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xCDF8C10u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAPFEGCKDNG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAPFEGCKDNG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAPFEGCKDNG) == 0x20, "OAPFEGCKDNG size mismatch");
static_assert(offsetof(OAPFEGCKDNG, EGFJKADNLPO) == 0x10, "OAPFEGCKDNG.EGFJKADNLPO offset mismatch");
static_assert(offsetof(OAPFEGCKDNG, AOPFJFGGHOL) == 0x18, "OAPFEGCKDNG.AOPFJFGGHOL offset mismatch");
UNITYSDK_DIAG_POP
