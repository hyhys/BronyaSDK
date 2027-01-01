#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ri/RIPEMD160.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_CTOR_OFFSET UNITYSDK_OFFSET(0x1E31FAD0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E32F950)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_HASHCORE_OFFSET UNITYSDK_OFFSET(0x1E32F9F0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_HASHFINAL_OFFSET UNITYSDK_OFFSET(0x1E32FB60)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_INITIALIZESTATE_OFFSET UNITYSDK_OFFSET(0x1E32F8E0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_HASHDATA_OFFSET UNITYSDK_OFFSET(0x1E32FA00)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_ENDHASH_OFFSET UNITYSDK_OFFSET(0x1E32FB70)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_MDTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1E32FCC0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_F_OFFSET UNITYSDK_OFFSET(0x1E3311C0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_G_OFFSET UNITYSDK_OFFSET(0x1E3311D0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_H_OFFSET UNITYSDK_OFFSET(0x1E3311E0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_I_OFFSET UNITYSDK_OFFSET(0x1E3311F0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_J_OFFSET UNITYSDK_OFFSET(0x1E331200)

namespace System::Security::Cryptography {
namespace offsets {
struct RIPEMD160Managed_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1047u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__blockDWords = 0x28u;
    static constexpr ::std::size_t kField__stateMD160 = 0x30u;
    static constexpr ::std::size_t kField__buffer = 0x38u;
    static constexpr ::std::size_t kField__count = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E31FAD0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1E32F950u;
    static constexpr int kSlot_Initialize = 16;
    static constexpr ::std::uintptr_t kRva_HashCore = 0x1E32F9F0u;
    static constexpr int kSlot_HashCore = 17;
    static constexpr ::std::uintptr_t kRva_HashFinal = 0x1E32FB60u;
    static constexpr int kSlot_HashFinal = 18;
    static constexpr ::std::uintptr_t kRva_InitializeState = 0x1E32F8E0u;
    static constexpr ::std::uintptr_t kRva_m_HashData = 0x1E32FA00u;
    static constexpr ::std::uintptr_t kRva_m_EndHash = 0x1E32FB70u;
    static constexpr ::std::uintptr_t kRva_MDTransform = 0x1E32FCC0u;
    static constexpr ::std::uintptr_t kRva_F = 0x1E3311C0u;
    static constexpr ::std::uintptr_t kRva_G = 0x1E3311D0u;
    static constexpr ::std::uintptr_t kRva_H = 0x1E3311E0u;
    static constexpr ::std::uintptr_t kRva_I = 0x1E3311F0u;
    static constexpr ::std::uintptr_t kRva_J = 0x1E331200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RIPEMD160Managed_TypeDefinitionIndex = 1047u;
#pragma pack(push, 1)
class RIPEMD160Managed : public ::System::Security::Cryptography::RIPEMD160 {
public:
    ::Il2CppArray<::System::UInt32>* _blockDWords; // 0x28
    ::Il2CppArray<::System::UInt32>* _stateMD160; // 0x30
    ::Il2CppArray<::System::Byte>* _buffer; // 0x38
    ::System::Int64 _count; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E31FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1E32F950u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_HashCore = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HashCore { static constexpr ::std::uintptr_t rva = 0x1E32F9F0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "HashCore"; using Fn = Fn_HashCore; };
    ::System::Void HashCore(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_HASHCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_HASHCORE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_HashCore(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2, a3);
    }
    using Fn_HashFinal = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_HashFinal { static constexpr ::std::uintptr_t rva = 0x1E32FB60u; static constexpr int slot = 18; static constexpr ::std::string_view name = "HashFinal"; using Fn = Fn_HashFinal; };
    ::Il2CppArray<::System::Byte>* HashFinal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_HASHFINAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_HASHFINAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_HashFinal() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_InitializeState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitializeState { static constexpr ::std::uintptr_t rva = 0x1E32F8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeState"; using Fn = Fn_InitializeState; };
    ::System::Void InitializeState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_INITIALIZESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_INITIALIZESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HashData = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_HashData { static constexpr ::std::uintptr_t rva = 0x1E32FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HashData"; using Fn = Fn_m_HashData; };
    ::System::Void m_HashData(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_HASHDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_HASHDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_EndHash = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_EndHash { static constexpr ::std::uintptr_t rva = 0x1E32FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EndHash"; using Fn = Fn_m_EndHash; };
    ::Il2CppArray<::System::Byte>* m_EndHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_ENDHASH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_ENDHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MDTransform = ::System::Void (*)(::System::UInt32*, ::System::UInt32*, ::System::Byte*, const ::MethodInfo*);
    struct Hook_MDTransform { static constexpr ::std::uintptr_t rva = 0x1E32FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDTransform"; using Fn = Fn_MDTransform; };
    static ::System::Void MDTransform(::System::UInt32* a1, ::System::UInt32* a2, ::System::Byte* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_MDTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32*, ::System::UInt32*, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_MDTRANSFORM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_F = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_F { static constexpr ::std::uintptr_t rva = 0x1E3311C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "F"; using Fn = Fn_F; };
    static ::System::UInt32 F(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_F_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_F_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_G = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_G { static constexpr ::std::uintptr_t rva = 0x1E3311D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "G"; using Fn = Fn_G; };
    static ::System::UInt32 G(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_G_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_G_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_H = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_H { static constexpr ::std::uintptr_t rva = 0x1E3311E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "H"; using Fn = Fn_H; };
    static ::System::UInt32 H(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_H_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_H_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_I = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_I { static constexpr ::std::uintptr_t rva = 0x1E3311F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "I"; using Fn = Fn_I; };
    static ::System::UInt32 I(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_I_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_I_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_J = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_J { static constexpr ::std::uintptr_t rva = 0x1E331200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "J"; using Fn = Fn_J; };
    static ::System::UInt32 J(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_J_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIPEMD160MANAGED_J_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RIPEMD160Managed) == 0x48, "RIPEMD160Managed size mismatch");
static_assert(offsetof(RIPEMD160Managed, _blockDWords) == 0x28, "RIPEMD160Managed._blockDWords offset mismatch");
static_assert(offsetof(RIPEMD160Managed, _stateMD160) == 0x30, "RIPEMD160Managed._stateMD160 offset mismatch");
static_assert(offsetof(RIPEMD160Managed, _buffer) == 0x38, "RIPEMD160Managed._buffer offset mismatch");
static_assert(offsetof(RIPEMD160Managed, _count) == 0x40, "RIPEMD160Managed._count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
