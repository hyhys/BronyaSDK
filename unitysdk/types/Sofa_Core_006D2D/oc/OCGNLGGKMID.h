#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OCGNLGGKMID_CTOR_OFFSET UNITYSDK_OFFSET(0x20E2BE10)
#define OCGNLGGKMID_DLOGLCGOIIL_OFFSET UNITYSDK_OFFSET(0x20E2BBA0)
#define OCGNLGGKMID_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0x20E2BC50)
#define OCGNLGGKMID_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x20E2BCF0)
#define OCGNLGGKMID_NIOCBJAMEKC_OFFSET UNITYSDK_OFFSET(0x20E2BD80)

namespace offsets {
struct OCGNLGGKMID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45908u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFOPFBIHFFE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E2BE10u;
    static constexpr ::std::uintptr_t kRva_DLOGLCGOIIL = 0x20E2BBA0u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0x20E2BC50u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x20E2BCF0u;
    static constexpr ::std::uintptr_t kRva_NIOCBJAMEKC = 0x20E2BD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCGNLGGKMID_TypeDefinitionIndex = 45908u;
#pragma pack(push, 1)
class OCGNLGGKMID : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* GFOPFBIHFFE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E2BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCGNLGGKMID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCGNLGGKMID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLOGLCGOIIL = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DLOGLCGOIIL { static constexpr ::std::uintptr_t rva = 0x20E2BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLOGLCGOIIL"; using Fn = Fn_DLOGLCGOIIL; };
    ::Il2CppObject* DLOGLCGOIIL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCGNLGGKMID_DLOGLCGOIIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCGNLGGKMID_DLOGLCGOIIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AALCFBOGFKP = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0x20E2BC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Boolean AALCFBOGFKP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCGNLGGKMID_AALCFBOGFKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCGNLGGKMID_AALCFBOGFKP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x20E2BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCGNLGGKMID_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCGNLGGKMID_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NIOCBJAMEKC = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NIOCBJAMEKC { static constexpr ::std::uintptr_t rva = 0x20E2BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIOCBJAMEKC"; using Fn = Fn_NIOCBJAMEKC; };
    ::System::Boolean NIOCBJAMEKC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCGNLGGKMID_NIOCBJAMEKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCGNLGGKMID_NIOCBJAMEKC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCGNLGGKMID) == 0x18, "OCGNLGGKMID size mismatch");
static_assert(offsetof(OCGNLGGKMID, GFOPFBIHFFE) == 0x10, "OCGNLGGKMID.GFOPFBIHFFE offset mismatch");
UNITYSDK_DIAG_POP
