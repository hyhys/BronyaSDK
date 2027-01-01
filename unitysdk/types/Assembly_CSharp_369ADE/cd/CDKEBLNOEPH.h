#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDKEBLNOEPH_CTOR_OFFSET UNITYSDK_OFFSET(0xDAF22A0)
#define CDKEBLNOEPH_TOSTRING_OFFSET UNITYSDK_OFFSET(0xDAF2220)

namespace offsets {
struct CDKEBLNOEPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62037u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KELBNBNDKLG = 0x10u;
    static constexpr ::std::size_t kField_AGONLPCIGHB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAF22A0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xDAF2220u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDKEBLNOEPH_TypeDefinitionIndex = 62037u;
#pragma pack(push, 1)
class CDKEBLNOEPH : public ::Il2CppObject {
public:
    ::System::String* KELBNBNDKLG; // 0x10
    ::System::String* AGONLPCIGHB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAF22A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDKEBLNOEPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDKEBLNOEPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xDAF2220u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDKEBLNOEPH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDKEBLNOEPH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDKEBLNOEPH) == 0x20, "CDKEBLNOEPH size mismatch");
static_assert(offsetof(CDKEBLNOEPH, KELBNBNDKLG) == 0x10, "CDKEBLNOEPH.KELBNBNDKLG offset mismatch");
static_assert(offsetof(CDKEBLNOEPH, AGONLPCIGHB) == 0x18, "CDKEBLNOEPH.AGONLPCIGHB offset mismatch");
UNITYSDK_DIAG_POP
