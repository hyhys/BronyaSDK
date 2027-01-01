#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_SECURITY_CRYPTOGRAPHY_KEYBUILDER_T2301_GET_RNG_OFFSET UNITYSDK_OFFSET(0x1DFF3E20)
#define MONO_SECURITY_CRYPTOGRAPHY_KEYBUILDER_T2301_KEY_OFFSET UNITYSDK_OFFSET(0x1DFF29B0)

namespace Mono::Security::Cryptography {
namespace offsets {
struct KeyBuilder_T2301_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2301u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_rng = 0x3B400u;
    static constexpr ::std::uintptr_t kRva_get_Rng = 0x1DFF3E20u;
    static constexpr ::std::uintptr_t kRva_Key = 0x1DFF29B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KeyBuilder_T2301_TypeDefinitionIndex = 2301u;
#pragma pack(push, 1)
class KeyBuilder_T2301 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Security::Cryptography::RandomNumberGenerator** StaticGet_rng() noexcept {
        return reinterpret_cast<::System::Security::Cryptography::RandomNumberGenerator**>(::Il2CppClass::GetStaticFieldFromIndex(KeyBuilder_T2301_TypeDefinitionIndex, 0x3B400u));
    }
    using Fn_get_Rng = ::System::Security::Cryptography::RandomNumberGenerator* (*)(const ::MethodInfo*);
    struct Hook_get_Rng { static constexpr ::std::uintptr_t rva = 0x1DFF3E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rng"; using Fn = Fn_get_Rng; };
    static ::System::Security::Cryptography::RandomNumberGenerator* get_Rng(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYBUILDER_T2301_GET_RNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::RandomNumberGenerator* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYBUILDER_T2301_GET_RNG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Key = ::Il2CppArray<::System::Byte>* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Key { static constexpr ::std::uintptr_t rva = 0x1DFF29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Key"; using Fn = Fn_Key; };
    static ::Il2CppArray<::System::Byte>* Key(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYBUILDER_T2301_KEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYBUILDER_T2301_KEY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KeyBuilder_T2301) == 0x10, "KeyBuilder_T2301 size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Cryptography
