#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/sh/SHA256.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0A4610)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E0A5CC0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E0A4720)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_HASHCORE_OFFSET UNITYSDK_OFFSET(0x1E0A4770)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_HASHFINAL_OFFSET UNITYSDK_OFFSET(0x1E0A4920)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_INITIALIZESTATE_OFFSET UNITYSDK_OFFSET(0x1E0A4690)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_HASHDATA_OFFSET UNITYSDK_OFFSET(0x1E0A4780)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_ENDHASH_OFFSET UNITYSDK_OFFSET(0x1E0A4930)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_SHATRANSFORM_OFFSET UNITYSDK_OFFSET(0x1E0A4A80)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_ROTATERIGHT_OFFSET UNITYSDK_OFFSET(0x1E0A5BD0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_CH_OFFSET UNITYSDK_OFFSET(0x1E0A5B40)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_MAJ_OFFSET UNITYSDK_OFFSET(0x1E0A5BC0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_SIGMA_0_OFFSET UNITYSDK_OFFSET(0x1E0A5BE0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_SIGMA_1_OFFSET UNITYSDK_OFFSET(0x1E0A5C50)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_SIGMA_0_OFFSET_2 UNITYSDK_OFFSET(0x1E0A5B50)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_SIGMA_1_OFFSET_2 UNITYSDK_OFFSET(0x1E0A5AD0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_SHA256EXPAND_OFFSET UNITYSDK_OFFSET(0x1E0A5960)

namespace System::Security::Cryptography {
namespace offsets {
struct SHA256Managed_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1058u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__buffer = 0x28u;
    static constexpr ::std::size_t kField__stateSHA256 = 0x30u;
    static constexpr ::std::size_t kField_m_W = 0x38u;
    static constexpr ::std::size_t kField__count = 0x40u;
    static constexpr ::std::uint32_t kStatic_m_K = 0x23DA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0A4610u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E0A5CC0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1E0A4720u;
    static constexpr int kSlot_Initialize = 16;
    static constexpr ::std::uintptr_t kRva_HashCore = 0x1E0A4770u;
    static constexpr int kSlot_HashCore = 17;
    static constexpr ::std::uintptr_t kRva_HashFinal = 0x1E0A4920u;
    static constexpr int kSlot_HashFinal = 18;
    static constexpr ::std::uintptr_t kRva_InitializeState = 0x1E0A4690u;
    static constexpr ::std::uintptr_t kRva_m_HashData = 0x1E0A4780u;
    static constexpr ::std::uintptr_t kRva_m_EndHash = 0x1E0A4930u;
    static constexpr ::std::uintptr_t kRva_SHATransform = 0x1E0A4A80u;
    static constexpr ::std::uintptr_t kRva_RotateRight = 0x1E0A5BD0u;
    static constexpr ::std::uintptr_t kRva_Ch = 0x1E0A5B40u;
    static constexpr ::std::uintptr_t kRva_Maj = 0x1E0A5BC0u;
    static constexpr ::std::uintptr_t kRva_sigma_0 = 0x1E0A5BE0u;
    static constexpr ::std::uintptr_t kRva_sigma_1 = 0x1E0A5C50u;
    static constexpr ::std::uintptr_t kRva_Sigma_0 = 0x1E0A5B50u;
    static constexpr ::std::uintptr_t kRva_Sigma_1 = 0x1E0A5AD0u;
    static constexpr ::std::uintptr_t kRva_SHA256Expand = 0x1E0A5960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SHA256Managed_TypeDefinitionIndex = 1058u;
#pragma pack(push, 1)
class SHA256Managed : public ::System::Security::Cryptography::SHA256 {
public:
    ::Il2CppArray<::System::Byte>* _buffer; // 0x28
    ::Il2CppArray<::System::UInt32>* _stateSHA256; // 0x30
    ::Il2CppArray<::System::UInt32>* m_W; // 0x38
    ::System::Int64 _count; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_m_K() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(SHA256Managed_TypeDefinitionIndex, 0x23DA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0A4610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E0A5CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1E0A4720u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_HashCore = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HashCore { static constexpr ::std::uintptr_t rva = 0x1E0A4770u; static constexpr int slot = 17; static constexpr ::std::string_view name = "HashCore"; using Fn = Fn_HashCore; };
    ::System::Void HashCore(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_HASHCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_HASHCORE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_HashCore(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2, a3);
    }
    using Fn_HashFinal = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_HashFinal { static constexpr ::std::uintptr_t rva = 0x1E0A4920u; static constexpr int slot = 18; static constexpr ::std::string_view name = "HashFinal"; using Fn = Fn_HashFinal; };
    ::Il2CppArray<::System::Byte>* HashFinal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_HASHFINAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_HASHFINAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_HashFinal() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_InitializeState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitializeState { static constexpr ::std::uintptr_t rva = 0x1E0A4690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeState"; using Fn = Fn_InitializeState; };
    ::System::Void InitializeState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_INITIALIZESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_INITIALIZESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HashData = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_HashData { static constexpr ::std::uintptr_t rva = 0x1E0A4780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HashData"; using Fn = Fn_m_HashData; };
    ::System::Void m_HashData(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_HASHDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_HASHDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_EndHash = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_EndHash { static constexpr ::std::uintptr_t rva = 0x1E0A4930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EndHash"; using Fn = Fn_m_EndHash; };
    ::Il2CppArray<::System::Byte>* m_EndHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_ENDHASH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_ENDHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SHATransform = ::System::Void (*)(::System::UInt32*, ::System::UInt32*, ::System::Byte*, const ::MethodInfo*);
    struct Hook_SHATransform { static constexpr ::std::uintptr_t rva = 0x1E0A4A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SHATransform"; using Fn = Fn_SHATransform; };
    static ::System::Void SHATransform(::System::UInt32* a1, ::System::UInt32* a2, ::System::Byte* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_SHATRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32*, ::System::UInt32*, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_SHATRANSFORM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RotateRight = ::System::UInt32 (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_RotateRight { static constexpr ::std::uintptr_t rva = 0x1E0A5BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateRight"; using Fn = Fn_RotateRight; };
    static ::System::UInt32 RotateRight(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_ROTATERIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_ROTATERIGHT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Ch = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Ch { static constexpr ::std::uintptr_t rva = 0x1E0A5B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ch"; using Fn = Fn_Ch; };
    static ::System::UInt32 Ch(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_CH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_CH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Maj = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Maj { static constexpr ::std::uintptr_t rva = 0x1E0A5BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Maj"; using Fn = Fn_Maj; };
    static ::System::UInt32 Maj(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_MAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_MAJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_sigma_0 = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_sigma_0 { static constexpr ::std::uintptr_t rva = 0x1E0A5BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "sigma_0"; using Fn = Fn_sigma_0; };
    static ::System::UInt32 sigma_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_SIGMA_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_SIGMA_0_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_sigma_1 = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_sigma_1 { static constexpr ::std::uintptr_t rva = 0x1E0A5C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "sigma_1"; using Fn = Fn_sigma_1; };
    static ::System::UInt32 sigma_1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_SIGMA_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_SIGMA_1_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sigma_0 = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Sigma_0 { static constexpr ::std::uintptr_t rva = 0x1E0A5B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sigma_0"; using Fn = Fn_Sigma_0; };
    static ::System::UInt32 Sigma_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_SIGMA_0_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_SIGMA_0_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sigma_1 = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Sigma_1 { static constexpr ::std::uintptr_t rva = 0x1E0A5AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sigma_1"; using Fn = Fn_Sigma_1; };
    static ::System::UInt32 Sigma_1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_SIGMA_1_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_SIGMA_1_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SHA256Expand = ::System::Void (*)(::System::UInt32*, const ::MethodInfo*);
    struct Hook_SHA256Expand { static constexpr ::std::uintptr_t rva = 0x1E0A5960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SHA256Expand"; using Fn = Fn_SHA256Expand; };
    static ::System::Void SHA256Expand(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_SHA256EXPAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA256MANAGED_SHA256EXPAND_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SHA256Managed) == 0x48, "SHA256Managed size mismatch");
static_assert(offsetof(SHA256Managed, _buffer) == 0x28, "SHA256Managed._buffer offset mismatch");
static_assert(offsetof(SHA256Managed, _stateSHA256) == 0x30, "SHA256Managed._stateSHA256 offset mismatch");
static_assert(offsetof(SHA256Managed, m_W) == 0x38, "SHA256Managed.m_W offset mismatch");
static_assert(offsetof(SHA256Managed, _count) == 0x40, "SHA256Managed._count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
