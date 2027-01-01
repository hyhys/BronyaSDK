#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Mono_Security_EFBD0C/MD4_T2304.h"

#define MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFF47A0)
#define MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1DFF4830)
#define MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_HASHCORE_OFFSET UNITYSDK_OFFSET(0x1DFF48E0)
#define MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_HASHFINAL_OFFSET UNITYSDK_OFFSET(0x1DFF5080)
#define MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_PADDING_OFFSET UNITYSDK_OFFSET(0x1DFF5240)
#define MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_F_OFFSET UNITYSDK_OFFSET(0x1DFF5280)
#define MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_G_OFFSET UNITYSDK_OFFSET(0x1DFF5290)
#define MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_H_OFFSET UNITYSDK_OFFSET(0x1DFF52A0)
#define MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_ROL_OFFSET UNITYSDK_OFFSET(0x1DFF52B0)
#define MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_FF_OFFSET UNITYSDK_OFFSET(0x1DFF52C0)
#define MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_GG_OFFSET UNITYSDK_OFFSET(0x1DFF52F0)
#define MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_HH_OFFSET UNITYSDK_OFFSET(0x1DFF5320)
#define MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_ENCODE_OFFSET UNITYSDK_OFFSET(0x1DFF5150)
#define MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_DECODE_OFFSET UNITYSDK_OFFSET(0x1DFF5350)
#define MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_MD4TRANSFORM_OFFSET UNITYSDK_OFFSET(0x1DFF4A00)

namespace Mono::Security::Cryptography {
namespace offsets {
struct MD4Managed_T2305_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2305u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_state = 0x28u;
    static constexpr ::std::size_t kField_count = 0x30u;
    static constexpr ::std::size_t kField_x = 0x38u;
    static constexpr ::std::size_t kField_digest = 0x40u;
    static constexpr ::std::size_t kField_buffer = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFF47A0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1DFF4830u;
    static constexpr int kSlot_Initialize = 16;
    static constexpr ::std::uintptr_t kRva_HashCore = 0x1DFF48E0u;
    static constexpr int kSlot_HashCore = 17;
    static constexpr ::std::uintptr_t kRva_HashFinal = 0x1DFF5080u;
    static constexpr int kSlot_HashFinal = 18;
    static constexpr ::std::uintptr_t kRva_Padding = 0x1DFF5240u;
    static constexpr ::std::uintptr_t kRva_F = 0x1DFF5280u;
    static constexpr ::std::uintptr_t kRva_G = 0x1DFF5290u;
    static constexpr ::std::uintptr_t kRva_H = 0x1DFF52A0u;
    static constexpr ::std::uintptr_t kRva_ROL = 0x1DFF52B0u;
    static constexpr ::std::uintptr_t kRva_FF = 0x1DFF52C0u;
    static constexpr ::std::uintptr_t kRva_GG = 0x1DFF52F0u;
    static constexpr ::std::uintptr_t kRva_HH = 0x1DFF5320u;
    static constexpr ::std::uintptr_t kRva_Encode = 0x1DFF5150u;
    static constexpr ::std::uintptr_t kRva_Decode = 0x1DFF5350u;
    static constexpr ::std::uintptr_t kRva_MD4Transform = 0x1DFF4A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MD4Managed_T2305_TypeDefinitionIndex = 2305u;
#pragma pack(push, 1)
class MD4Managed_T2305 : public ::Mono::Security::Cryptography::MD4_T2304 {
public:
    ::Il2CppArray<::System::UInt32>* state; // 0x28
    ::Il2CppArray<::System::UInt32>* count; // 0x30
    ::Il2CppArray<::System::UInt32>* x; // 0x38
    ::Il2CppArray<::System::Byte>* digest; // 0x40
    ::Il2CppArray<::System::Byte>* buffer; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFF47A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1DFF4830u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_HashCore = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HashCore { static constexpr ::std::uintptr_t rva = 0x1DFF48E0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "HashCore"; using Fn = Fn_HashCore; };
    ::System::Void HashCore(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_HASHCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_HASHCORE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_HashCore(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2, a3);
    }
    using Fn_HashFinal = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_HashFinal { static constexpr ::std::uintptr_t rva = 0x1DFF5080u; static constexpr int slot = 18; static constexpr ::std::string_view name = "HashFinal"; using Fn = Fn_HashFinal; };
    ::Il2CppArray<::System::Byte>* HashFinal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_HASHFINAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_HASHFINAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_HashFinal() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_Padding = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Padding { static constexpr ::std::uintptr_t rva = 0x1DFF5240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Padding"; using Fn = Fn_Padding; };
    ::Il2CppArray<::System::Byte>* Padding(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_PADDING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_PADDING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_F = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_F { static constexpr ::std::uintptr_t rva = 0x1DFF5280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "F"; using Fn = Fn_F; };
    ::System::UInt32 F(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_F_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_F_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_G = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_G { static constexpr ::std::uintptr_t rva = 0x1DFF5290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "G"; using Fn = Fn_G; };
    ::System::UInt32 G(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_G_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_G_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_H = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_H { static constexpr ::std::uintptr_t rva = 0x1DFF52A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "H"; using Fn = Fn_H; };
    ::System::UInt32 H(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_H_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_H_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ROL = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::Byte, const ::MethodInfo*);
    struct Hook_ROL { static constexpr ::std::uintptr_t rva = 0x1DFF52B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ROL"; using Fn = Fn_ROL; };
    ::System::UInt32 ROL(::System::UInt32 a1, ::System::Byte a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_ROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_ROL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FF = ::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Byte, const ::MethodInfo*);
    struct Hook_FF { static constexpr ::std::uintptr_t rva = 0x1DFF52C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FF"; using Fn = Fn_FF; };
    ::System::Void FF(::System::UInt32* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::Byte a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_FF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_FF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GG = ::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Byte, const ::MethodInfo*);
    struct Hook_GG { static constexpr ::std::uintptr_t rva = 0x1DFF52F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GG"; using Fn = Fn_GG; };
    ::System::Void GG(::System::UInt32* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::Byte a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_GG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_GG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_HH = ::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Byte, const ::MethodInfo*);
    struct Hook_HH { static constexpr ::std::uintptr_t rva = 0x1DFF5320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HH"; using Fn = Fn_HH; };
    ::System::Void HH(::System::UInt32* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::Byte a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_HH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_HH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Encode = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_Encode { static constexpr ::std::uintptr_t rva = 0x1DFF5150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encode"; using Fn = Fn_Encode; };
    ::System::Void Encode(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_ENCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_ENCODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Decode = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Decode { static constexpr ::std::uintptr_t rva = 0x1DFF5350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decode"; using Fn = Fn_Decode; };
    ::System::Void Decode(::Il2CppArray<::System::UInt32>* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_DECODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_DECODE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MD4Transform = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MD4Transform { static constexpr ::std::uintptr_t rva = 0x1DFF4A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MD4Transform"; using Fn = Fn_MD4Transform; };
    ::System::Void MD4Transform(::Il2CppArray<::System::UInt32>* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_MD4TRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_MD4MANAGED_T2305_MD4TRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MD4Managed_T2305) == 0x50, "MD4Managed_T2305 size mismatch");
static_assert(offsetof(MD4Managed_T2305, state) == 0x28, "MD4Managed_T2305.state offset mismatch");
static_assert(offsetof(MD4Managed_T2305, count) == 0x30, "MD4Managed_T2305.count offset mismatch");
static_assert(offsetof(MD4Managed_T2305, x) == 0x38, "MD4Managed_T2305.x offset mismatch");
static_assert(offsetof(MD4Managed_T2305, digest) == 0x40, "MD4Managed_T2305.digest offset mismatch");
static_assert(offsetof(MD4Managed_T2305, buffer) == 0x48, "MD4Managed_T2305.buffer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Cryptography
