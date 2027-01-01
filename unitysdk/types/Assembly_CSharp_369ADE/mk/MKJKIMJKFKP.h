#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MKJKIMJKFKP_CTOR_OFFSET UNITYSDK_OFFSET(0xC9E4A40)
#define MKJKIMJKFKP_FPKLDCGAJGP_OFFSET UNITYSDK_OFFSET(0xC9E4940)

namespace offsets {
struct MKJKIMJKFKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62328u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_IFCMENDDFIK = 0x3E30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9E4A40u;
    static constexpr ::std::uintptr_t kRva_FPKLDCGAJGP = 0xC9E4940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKJKIMJKFKP_TypeDefinitionIndex = 62328u;
#pragma pack(push, 1)
class MKJKIMJKFKP : public ::Il2CppObject {
public:
    using KIJFEBLEHDL = ::MKJKIMJKFKP__KIJFEBLEHDL;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::EGDPGOHKLPI** StaticGet_IFCMENDDFIK() noexcept {
        return reinterpret_cast<::EGDPGOHKLPI**>(::Il2CppClass::GetStaticFieldFromIndex(MKJKIMJKFKP_TypeDefinitionIndex, 0x3E30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9E4A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKJKIMJKFKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKJKIMJKFKP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPKLDCGAJGP = ::PDEFOKILHLE* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FPKLDCGAJGP { static constexpr ::std::uintptr_t rva = 0xC9E4940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPKLDCGAJGP"; using Fn = Fn_FPKLDCGAJGP; };
    static ::PDEFOKILHLE* FPKLDCGAJGP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKJKIMJKFKP_FPKLDCGAJGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PDEFOKILHLE* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKJKIMJKFKP_FPKLDCGAJGP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKJKIMJKFKP) == 0x10, "MKJKIMJKFKP size mismatch");
UNITYSDK_DIAG_POP
