#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKUTILITIES_SHORTIDGENERATOR_CCTOR_OFFSET UNITYSDK_OFFSET(0x217C0680)
#define AKUTILITIES_SHORTIDGENERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x217C0970)
#define AKUTILITIES_SHORTIDGENERATOR_GET_HASHSIZE_OFFSET UNITYSDK_OFFSET(0x217C07F0)
#define AKUTILITIES_SHORTIDGENERATOR_SET_HASHSIZE_OFFSET UNITYSDK_OFFSET(0x217C0780)
#define AKUTILITIES_SHORTIDGENERATOR_COMPUTE_OFFSET UNITYSDK_OFFSET(0x217BE310)

namespace offsets {
struct AkUtilities__ShortIDGenerator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46756u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_hashSize = 0x13520u;
    static constexpr ::std::uint32_t kStatic_s_mask = 0x13524u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x217C0680u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217C0970u;
    static constexpr ::std::uintptr_t kRva_get_HashSize = 0x217C07F0u;
    static constexpr ::std::uintptr_t kRva_set_HashSize = 0x217C0780u;
    static constexpr ::std::uintptr_t kRva_Compute = 0x217BE310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkUtilities__ShortIDGenerator_TypeDefinitionIndex = 46756u;
#pragma pack(push, 1)
class AkUtilities__ShortIDGenerator : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Byte* StaticGet_s_hashSize() noexcept {
        return reinterpret_cast<::System::Byte*>(::Il2CppClass::GetStaticFieldFromIndex(AkUtilities__ShortIDGenerator_TypeDefinitionIndex, 0x13520u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_s_mask() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(AkUtilities__ShortIDGenerator_TypeDefinitionIndex, 0x13524u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x217C0680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKUTILITIES_SHORTIDGENERATOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKUTILITIES_SHORTIDGENERATOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217C0970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKUTILITIES_SHORTIDGENERATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKUTILITIES_SHORTIDGENERATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HashSize = ::System::Byte (*)(const ::MethodInfo*);
    struct Hook_get_HashSize { static constexpr ::std::uintptr_t rva = 0x217C07F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HashSize"; using Fn = Fn_get_HashSize; };
    static ::System::Byte get_HashSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKUTILITIES_SHORTIDGENERATOR_GET_HASHSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKUTILITIES_SHORTIDGENERATOR_GET_HASHSIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_HashSize = ::System::Void (*)(::System::Byte, const ::MethodInfo*);
    struct Hook_set_HashSize { static constexpr ::std::uintptr_t rva = 0x217C0780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HashSize"; using Fn = Fn_set_HashSize; };
    static ::System::Void set_HashSize(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKUTILITIES_SHORTIDGENERATOR_SET_HASHSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKUTILITIES_SHORTIDGENERATOR_SET_HASHSIZE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Compute = ::System::UInt32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Compute { static constexpr ::std::uintptr_t rva = 0x217BE310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compute"; using Fn = Fn_Compute; };
    static ::System::UInt32 Compute(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKUTILITIES_SHORTIDGENERATOR_COMPUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKUTILITIES_SHORTIDGENERATOR_COMPUTE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkUtilities__ShortIDGenerator) == 0x10, "AkUtilities__ShortIDGenerator size mismatch");
UNITYSDK_DIAG_POP
