#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIWAREDECRYPTER_CONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x17E71EF0)

namespace CriWare {
namespace offsets {
struct CriWareDecrypter__Config_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41773u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_key = 0x10u;
    static constexpr ::std::size_t kField_enableAtomDecryption = 0x18u;
    static constexpr ::std::size_t kField_enableManaDecryption = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E71EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriWareDecrypter__Config_TypeDefinitionIndex = 41773u;
#pragma pack(push, 1)
class CriWareDecrypter__Config : public ::Il2CppObject {
public:
    ::System::String* key; // 0x10
    ::System::Boolean enableAtomDecryption; // 0x18
    ::System::Boolean enableManaDecryption; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E71EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREDECRYPTER_CONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREDECRYPTER_CONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriWareDecrypter__Config) == 0x20, "CriWareDecrypter__Config size mismatch");
static_assert(offsetof(CriWareDecrypter__Config, key) == 0x10, "CriWareDecrypter__Config.key offset mismatch");
static_assert(offsetof(CriWareDecrypter__Config, enableAtomDecryption) == 0x18, "CriWareDecrypter__Config.enableAtomDecryption offset mismatch");
static_assert(offsetof(CriWareDecrypter__Config, enableManaDecryption) == 0x19, "CriWareDecrypter__Config.enableManaDecryption offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
