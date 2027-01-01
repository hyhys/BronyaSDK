#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jo/JOGBIBJLPJB.h"

#define HNGIHOODNMB_CTOR_OFFSET UNITYSDK_OFFSET(0x17873580)
#define HNGIHOODNMB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17873590)

namespace offsets {
struct HNGIHOODNMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72490u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GAKAHECPNDF = 0x10u;
    static constexpr ::std::size_t kField_GCHIGPEHCAL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17873580u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17873590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNGIHOODNMB_TypeDefinitionIndex = 72490u;
#pragma pack(push, 1)
class HNGIHOODNMB : public ::Il2CppObject {
public:
    ::JOGBIBJLPJB GAKAHECPNDF; // 0x10
    ::JOGBIBJLPJB GCHIGPEHCAL; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JOGBIBJLPJB, ::JOGBIBJLPJB, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17873580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JOGBIBJLPJB a1, ::JOGBIBJLPJB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNGIHOODNMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JOGBIBJLPJB, ::JOGBIBJLPJB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNGIHOODNMB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::Il2CppObject* (*)(::JOGBIBJLPJB, ::JOGBIBJLPJB, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17873590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::Il2CppObject* BPLPBPMEODA(::JOGBIBJLPJB a1, ::JOGBIBJLPJB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNGIHOODNMB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::JOGBIBJLPJB, ::JOGBIBJLPJB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNGIHOODNMB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNGIHOODNMB) == 0x20, "HNGIHOODNMB size mismatch");
static_assert(offsetof(HNGIHOODNMB, GAKAHECPNDF) == 0x10, "HNGIHOODNMB.GAKAHECPNDF offset mismatch");
static_assert(offsetof(HNGIHOODNMB, GCHIGPEHCAL) == 0x18, "HNGIHOODNMB.GCHIGPEHCAL offset mismatch");
UNITYSDK_DIAG_POP
