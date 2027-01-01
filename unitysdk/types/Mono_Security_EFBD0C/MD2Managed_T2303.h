#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Mono_Security_EFBD0C/MD2_T2302.h"

#define MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_T2303_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFF3ED0)
#define MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_T2303_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DFF4640)
#define MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_T2303_PADDING_OFFSET UNITYSDK_OFFSET(0x1DFF3F90)
#define MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_T2303_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1DFF40A0)
#define MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_T2303_HASHCORE_OFFSET UNITYSDK_OFFSET(0x1DFF4100)
#define MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_T2303_HASHFINAL_OFFSET UNITYSDK_OFFSET(0x1DFF44A0)
#define MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_T2303_MD2TRANSFORM_OFFSET UNITYSDK_OFFSET(0x1DFF41E0)

namespace Mono::Security::Cryptography {
namespace offsets {
struct MD2Managed_T2303_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2303u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_state = 0x28u;
    static constexpr ::std::size_t kField_x = 0x30u;
    static constexpr ::std::size_t kField_buffer = 0x38u;
    static constexpr ::std::size_t kField_checksum = 0x40u;
    static constexpr ::std::size_t kField_count = 0x48u;
    static constexpr ::std::uint32_t kStatic_PI_SUBST = 0x3B480u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFF3ED0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DFF4640u;
    static constexpr ::std::uintptr_t kRva_Padding = 0x1DFF3F90u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1DFF40A0u;
    static constexpr int kSlot_Initialize = 16;
    static constexpr ::std::uintptr_t kRva_HashCore = 0x1DFF4100u;
    static constexpr int kSlot_HashCore = 17;
    static constexpr ::std::uintptr_t kRva_HashFinal = 0x1DFF44A0u;
    static constexpr int kSlot_HashFinal = 18;
    static constexpr ::std::uintptr_t kRva_MD2Transform = 0x1DFF41E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MD2Managed_T2303_TypeDefinitionIndex = 2303u;
#pragma pack(push, 1)
class MD2Managed_T2303 : public ::Mono::Security::Cryptography::MD2_T2302 {
public:
    ::Il2CppArray<::System::Byte>* state; // 0x28
    ::Il2CppArray<::System::Byte>* x; // 0x30
    ::Il2CppArray<::System::Byte>* buffer; // 0x38
    ::Il2CppArray<::System::Byte>* checksum; // 0x40
    ::System::Int32 count; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_PI_SUBST() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(MD2Managed_T2303_TypeDefinitionIndex, 0x3B480u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFF3ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_T2303_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_T2303_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DFF4640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_T2303_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_T2303_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Padding = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Padding { static constexpr ::std::uintptr_t rva = 0x1DFF3F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Padding"; using Fn = Fn_Padding; };
    ::Il2CppArray<::System::Byte>* Padding(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_T2303_PADDING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_T2303_PADDING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1DFF40A0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_T2303_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_T2303_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_HashCore = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HashCore { static constexpr ::std::uintptr_t rva = 0x1DFF4100u; static constexpr int slot = 17; static constexpr ::std::string_view name = "HashCore"; using Fn = Fn_HashCore; };
    ::System::Void HashCore(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_T2303_HASHCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_T2303_HASHCORE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_HashCore(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2, a3);
    }
    using Fn_HashFinal = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_HashFinal { static constexpr ::std::uintptr_t rva = 0x1DFF44A0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "HashFinal"; using Fn = Fn_HashFinal; };
    ::Il2CppArray<::System::Byte>* HashFinal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_T2303_HASHFINAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_T2303_HASHFINAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_HashFinal() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_MD2Transform = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MD2Transform { static constexpr ::std::uintptr_t rva = 0x1DFF41E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MD2Transform"; using Fn = Fn_MD2Transform; };
    ::System::Void MD2Transform(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, ::Il2CppArray<::System::Byte>* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_T2303_MD2TRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_T2303_MD2TRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MD2Managed_T2303) == 0x50, "MD2Managed_T2303 size mismatch");
static_assert(offsetof(MD2Managed_T2303, state) == 0x28, "MD2Managed_T2303.state offset mismatch");
static_assert(offsetof(MD2Managed_T2303, x) == 0x30, "MD2Managed_T2303.x offset mismatch");
static_assert(offsetof(MD2Managed_T2303, buffer) == 0x38, "MD2Managed_T2303.buffer offset mismatch");
static_assert(offsetof(MD2Managed_T2303, checksum) == 0x40, "MD2Managed_T2303.checksum offset mismatch");
static_assert(offsetof(MD2Managed_T2303, count) == 0x48, "MD2Managed_T2303.count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Cryptography
