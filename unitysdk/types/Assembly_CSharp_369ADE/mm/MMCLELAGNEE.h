#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MMCLELAGNEE_CTOR_OFFSET UNITYSDK_OFFSET(0xCA0E690)
#define MMCLELAGNEE_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xCA0E240)
#define MMCLELAGNEE_AKKOMIOOBDI_OFFSET UNITYSDK_OFFSET(0xCA0E2B0)
#define MMCLELAGNEE_GCHFKGJOFJO_OFFSET UNITYSDK_OFFSET(0xCA0E3D0)
#define MMCLELAGNEE_AKJABINEGDJ_OFFSET UNITYSDK_OFFSET(0xCA0E490)

namespace offsets {
struct MMCLELAGNEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65415u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AAMPDBBPEBD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA0E690u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xCA0E240u;
    static constexpr ::std::uintptr_t kRva_AKKOMIOOBDI = 0xCA0E2B0u;
    static constexpr ::std::uintptr_t kRva_GCHFKGJOFJO = 0xCA0E3D0u;
    static constexpr ::std::uintptr_t kRva_AKJABINEGDJ = 0xCA0E490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMCLELAGNEE_TypeDefinitionIndex = 65415u;
#pragma pack(push, 1)
class MMCLELAGNEE : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::IAvatarComparer*>* AAMPDBBPEBD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA0E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMCLELAGNEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMCLELAGNEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::MMCLELAGNEE* (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xCA0E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::MMCLELAGNEE* PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMCLELAGNEE_PJPFIHFAHGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MMCLELAGNEE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMCLELAGNEE_PJPFIHFAHGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AKKOMIOOBDI = ::MMCLELAGNEE* (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AKKOMIOOBDI { static constexpr ::std::uintptr_t rva = 0xCA0E2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKKOMIOOBDI"; using Fn = Fn_AKKOMIOOBDI; };
    ::MMCLELAGNEE* AKKOMIOOBDI(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMCLELAGNEE_AKKOMIOOBDI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MMCLELAGNEE* (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMCLELAGNEE_AKKOMIOOBDI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GCHFKGJOFJO = ::MMCLELAGNEE* (*)(void*, ::RPG::Client::IAvatarComparer*, const ::MethodInfo*);
    struct Hook_GCHFKGJOFJO { static constexpr ::std::uintptr_t rva = 0xCA0E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCHFKGJOFJO"; using Fn = Fn_GCHFKGJOFJO; };
    ::MMCLELAGNEE* GCHFKGJOFJO(::RPG::Client::IAvatarComparer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMCLELAGNEE_GCHFKGJOFJO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MMCLELAGNEE* (*)(void*, ::RPG::Client::IAvatarComparer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMCLELAGNEE_GCHFKGJOFJO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKJABINEGDJ = ::RPG::Client::IAvatarComparer* (*)(void*, const ::MethodInfo*);
    struct Hook_AKJABINEGDJ { static constexpr ::std::uintptr_t rva = 0xCA0E490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKJABINEGDJ"; using Fn = Fn_AKJABINEGDJ; };
    ::RPG::Client::IAvatarComparer* AKJABINEGDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMCLELAGNEE_AKJABINEGDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAvatarComparer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMCLELAGNEE_AKJABINEGDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMCLELAGNEE) == 0x18, "MMCLELAGNEE size mismatch");
static_assert(offsetof(MMCLELAGNEE, AAMPDBBPEBD) == 0x10, "MMCLELAGNEE.AAMPDBBPEBD offset mismatch");
UNITYSDK_DIAG_POP
