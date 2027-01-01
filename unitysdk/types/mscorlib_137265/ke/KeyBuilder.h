#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_SECURITY_CRYPTOGRAPHY_KEYBUILDER_GET_RNG_OFFSET UNITYSDK_OFFSET(0x1E039A70)
#define MONO_SECURITY_CRYPTOGRAPHY_KEYBUILDER_KEY_OFFSET UNITYSDK_OFFSET(0x1E035ED0)
#define MONO_SECURITY_CRYPTOGRAPHY_KEYBUILDER_IV_OFFSET UNITYSDK_OFFSET(0x1E039AC0)

namespace Mono::Security::Cryptography {
namespace offsets {
struct KeyBuilder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_rng = 0x3AE0u;
    static constexpr ::std::uintptr_t kRva_get_Rng = 0x1E039A70u;
    static constexpr ::std::uintptr_t kRva_Key = 0x1E035ED0u;
    static constexpr ::std::uintptr_t kRva_IV = 0x1E039AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KeyBuilder_TypeDefinitionIndex = 65u;
#pragma pack(push, 1)
class KeyBuilder : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Security::Cryptography::RandomNumberGenerator** StaticGet_rng() noexcept {
        return reinterpret_cast<::System::Security::Cryptography::RandomNumberGenerator**>(::Il2CppClass::GetStaticFieldFromIndex(KeyBuilder_TypeDefinitionIndex, 0x3AE0u));
    }
    using Fn_get_Rng = ::System::Security::Cryptography::RandomNumberGenerator* (*)(const ::MethodInfo*);
    struct Hook_get_Rng { static constexpr ::std::uintptr_t rva = 0x1E039A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rng"; using Fn = Fn_get_Rng; };
    static ::System::Security::Cryptography::RandomNumberGenerator* get_Rng(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYBUILDER_GET_RNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::RandomNumberGenerator* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYBUILDER_GET_RNG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Key = ::Il2CppArray<::System::Byte>* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Key { static constexpr ::std::uintptr_t rva = 0x1E035ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Key"; using Fn = Fn_Key; };
    static ::Il2CppArray<::System::Byte>* Key(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYBUILDER_KEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYBUILDER_KEY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IV = ::Il2CppArray<::System::Byte>* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IV { static constexpr ::std::uintptr_t rva = 0x1E039AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IV"; using Fn = Fn_IV; };
    static ::Il2CppArray<::System::Byte>* IV(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYBUILDER_IV_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYBUILDER_IV_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KeyBuilder) == 0x10, "KeyBuilder size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Cryptography
