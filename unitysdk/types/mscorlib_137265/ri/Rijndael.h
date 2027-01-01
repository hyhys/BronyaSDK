#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/sy/SymmetricAlgorithm.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E09C730)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAEL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E09C8B0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAEL_CREATE_OFFSET UNITYSDK_OFFSET(0x1E09C7A0)

namespace System::Security::Cryptography {
namespace offsets {
struct Rijndael_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1042u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_legalKeySizes = 0x23800u;
    static constexpr ::std::uint32_t kStatic_s_legalBlockSizes = 0x23808u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E09C730u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E09C8B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0x1E09C7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Rijndael_TypeDefinitionIndex = 1042u;
#pragma pack(push, 1)
class Rijndael : public ::System::Security::Cryptography::SymmetricAlgorithm {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Security::Cryptography::KeySizes*>** StaticGet_s_legalKeySizes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Security::Cryptography::KeySizes*>**>(::Il2CppClass::GetStaticFieldFromIndex(Rijndael_TypeDefinitionIndex, 0x23800u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Security::Cryptography::KeySizes*>** StaticGet_s_legalBlockSizes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Security::Cryptography::KeySizes*>**>(::Il2CppClass::GetStaticFieldFromIndex(Rijndael_TypeDefinitionIndex, 0x23808u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E09C730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E09C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAEL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAEL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::System::Security::Cryptography::Rijndael* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1E09C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Security::Cryptography::Rijndael* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::Rijndael* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAEL_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Rijndael) == 0x48, "Rijndael size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
