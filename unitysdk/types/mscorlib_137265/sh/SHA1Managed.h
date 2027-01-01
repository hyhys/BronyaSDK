#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/sh/SHA1.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1MANAGED_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0A3300)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1MANAGED_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E0A3420)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1MANAGED_HASHCORE_OFFSET UNITYSDK_OFFSET(0x1E0A34C0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1MANAGED_HASHFINAL_OFFSET UNITYSDK_OFFSET(0x1E0A3630)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1MANAGED_INITIALIZESTATE_OFFSET UNITYSDK_OFFSET(0x1E0A33B0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1MANAGED_HASHDATA_OFFSET UNITYSDK_OFFSET(0x1E0A34D0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1MANAGED_ENDHASH_OFFSET UNITYSDK_OFFSET(0x1E0A3640)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1MANAGED_SHATRANSFORM_OFFSET UNITYSDK_OFFSET(0x1E0A3790)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1MANAGED_SHAEXPAND_OFFSET UNITYSDK_OFFSET(0x1E0A4520)

namespace System::Security::Cryptography {
namespace offsets {
struct SHA1Managed_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1056u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__expandedBuffer = 0x28u;
    static constexpr ::std::size_t kField__stateSHA1 = 0x30u;
    static constexpr ::std::size_t kField__buffer = 0x38u;
    static constexpr ::std::size_t kField__count = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0A3300u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1E0A3420u;
    static constexpr int kSlot_Initialize = 16;
    static constexpr ::std::uintptr_t kRva_HashCore = 0x1E0A34C0u;
    static constexpr int kSlot_HashCore = 17;
    static constexpr ::std::uintptr_t kRva_HashFinal = 0x1E0A3630u;
    static constexpr int kSlot_HashFinal = 18;
    static constexpr ::std::uintptr_t kRva_InitializeState = 0x1E0A33B0u;
    static constexpr ::std::uintptr_t kRva_m_HashData = 0x1E0A34D0u;
    static constexpr ::std::uintptr_t kRva_m_EndHash = 0x1E0A3640u;
    static constexpr ::std::uintptr_t kRva_SHATransform = 0x1E0A3790u;
    static constexpr ::std::uintptr_t kRva_SHAExpand = 0x1E0A4520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SHA1Managed_TypeDefinitionIndex = 1056u;
#pragma pack(push, 1)
class SHA1Managed : public ::System::Security::Cryptography::SHA1 {
public:
    ::Il2CppArray<::System::UInt32>* _expandedBuffer; // 0x28
    ::Il2CppArray<::System::UInt32>* _stateSHA1; // 0x30
    ::Il2CppArray<::System::Byte>* _buffer; // 0x38
    ::System::Int64 _count; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0A3300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1MANAGED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1MANAGED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1E0A3420u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1MANAGED_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1MANAGED_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_HashCore = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HashCore { static constexpr ::std::uintptr_t rva = 0x1E0A34C0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "HashCore"; using Fn = Fn_HashCore; };
    ::System::Void HashCore(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1MANAGED_HASHCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1MANAGED_HASHCORE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_HashCore(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2, a3);
    }
    using Fn_HashFinal = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_HashFinal { static constexpr ::std::uintptr_t rva = 0x1E0A3630u; static constexpr int slot = 18; static constexpr ::std::string_view name = "HashFinal"; using Fn = Fn_HashFinal; };
    ::Il2CppArray<::System::Byte>* HashFinal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1MANAGED_HASHFINAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1MANAGED_HASHFINAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_HashFinal() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_InitializeState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitializeState { static constexpr ::std::uintptr_t rva = 0x1E0A33B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeState"; using Fn = Fn_InitializeState; };
    ::System::Void InitializeState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1MANAGED_INITIALIZESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1MANAGED_INITIALIZESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HashData = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_HashData { static constexpr ::std::uintptr_t rva = 0x1E0A34D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HashData"; using Fn = Fn_m_HashData; };
    ::System::Void m_HashData(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1MANAGED_HASHDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1MANAGED_HASHDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_EndHash = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_EndHash { static constexpr ::std::uintptr_t rva = 0x1E0A3640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EndHash"; using Fn = Fn_m_EndHash; };
    ::Il2CppArray<::System::Byte>* m_EndHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1MANAGED_ENDHASH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1MANAGED_ENDHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SHATransform = ::System::Void (*)(::System::UInt32*, ::System::UInt32*, ::System::Byte*, const ::MethodInfo*);
    struct Hook_SHATransform { static constexpr ::std::uintptr_t rva = 0x1E0A3790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SHATransform"; using Fn = Fn_SHATransform; };
    static ::System::Void SHATransform(::System::UInt32* a1, ::System::UInt32* a2, ::System::Byte* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1MANAGED_SHATRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32*, ::System::UInt32*, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1MANAGED_SHATRANSFORM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SHAExpand = ::System::Void (*)(::System::UInt32*, const ::MethodInfo*);
    struct Hook_SHAExpand { static constexpr ::std::uintptr_t rva = 0x1E0A4520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SHAExpand"; using Fn = Fn_SHAExpand; };
    static ::System::Void SHAExpand(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1MANAGED_SHAEXPAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1MANAGED_SHAEXPAND_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SHA1Managed) == 0x48, "SHA1Managed size mismatch");
static_assert(offsetof(SHA1Managed, _expandedBuffer) == 0x28, "SHA1Managed._expandedBuffer offset mismatch");
static_assert(offsetof(SHA1Managed, _stateSHA1) == 0x30, "SHA1Managed._stateSHA1 offset mismatch");
static_assert(offsetof(SHA1Managed, _buffer) == 0x38, "SHA1Managed._buffer offset mismatch");
static_assert(offsetof(SHA1Managed, _count) == 0x40, "SHA1Managed._count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
