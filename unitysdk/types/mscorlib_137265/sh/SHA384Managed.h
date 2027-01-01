#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/sh/SHA384.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0A5E10)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E0A77D0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E0A5F60)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_HASHCORE_OFFSET UNITYSDK_OFFSET(0x1E0A5FB0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_HASHFINAL_OFFSET UNITYSDK_OFFSET(0x1E0A6170)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_INITIALIZESTATE_OFFSET UNITYSDK_OFFSET(0x1E0A5E90)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_HASHDATA_OFFSET UNITYSDK_OFFSET(0x1E0A5FC0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_ENDHASH_OFFSET UNITYSDK_OFFSET(0x1E0A6180)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_SHATRANSFORM_OFFSET UNITYSDK_OFFSET(0x1E0A62D0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_ROTATERIGHT_OFFSET UNITYSDK_OFFSET(0x1E0A76E0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_CH_OFFSET UNITYSDK_OFFSET(0x1E0A7650)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_MAJ_OFFSET UNITYSDK_OFFSET(0x1E0A76D0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_SIGMA_0_OFFSET UNITYSDK_OFFSET(0x1E0A7660)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_SIGMA_1_OFFSET UNITYSDK_OFFSET(0x1E0A75E0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_SIGMA_0_OFFSET_2 UNITYSDK_OFFSET(0x1E0A76F0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_SIGMA_1_OFFSET_2 UNITYSDK_OFFSET(0x1E0A7760)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_SHA384EXPAND_OFFSET UNITYSDK_OFFSET(0x1E0A7460)

namespace System::Security::Cryptography {
namespace offsets {
struct SHA384Managed_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1060u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__stateSHA384 = 0x28u;
    static constexpr ::std::size_t kField__buffer = 0x30u;
    static constexpr ::std::size_t kField_m_W = 0x38u;
    static constexpr ::std::size_t kField__count = 0x40u;
    static constexpr ::std::uint32_t kStatic_m_K = 0x23E20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0A5E10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E0A77D0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1E0A5F60u;
    static constexpr int kSlot_Initialize = 16;
    static constexpr ::std::uintptr_t kRva_HashCore = 0x1E0A5FB0u;
    static constexpr int kSlot_HashCore = 17;
    static constexpr ::std::uintptr_t kRva_HashFinal = 0x1E0A6170u;
    static constexpr int kSlot_HashFinal = 18;
    static constexpr ::std::uintptr_t kRva_InitializeState = 0x1E0A5E90u;
    static constexpr ::std::uintptr_t kRva_m_HashData = 0x1E0A5FC0u;
    static constexpr ::std::uintptr_t kRva_m_EndHash = 0x1E0A6180u;
    static constexpr ::std::uintptr_t kRva_SHATransform = 0x1E0A62D0u;
    static constexpr ::std::uintptr_t kRva_RotateRight = 0x1E0A76E0u;
    static constexpr ::std::uintptr_t kRva_Ch = 0x1E0A7650u;
    static constexpr ::std::uintptr_t kRva_Maj = 0x1E0A76D0u;
    static constexpr ::std::uintptr_t kRva_Sigma_0 = 0x1E0A7660u;
    static constexpr ::std::uintptr_t kRva_Sigma_1 = 0x1E0A75E0u;
    static constexpr ::std::uintptr_t kRva_sigma_0 = 0x1E0A76F0u;
    static constexpr ::std::uintptr_t kRva_sigma_1 = 0x1E0A7760u;
    static constexpr ::std::uintptr_t kRva_SHA384Expand = 0x1E0A7460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SHA384Managed_TypeDefinitionIndex = 1060u;
#pragma pack(push, 1)
class SHA384Managed : public ::System::Security::Cryptography::SHA384 {
public:
    ::Il2CppArray<::System::UInt64>* _stateSHA384; // 0x28
    ::Il2CppArray<::System::Byte>* _buffer; // 0x30
    ::Il2CppArray<::System::UInt64>* m_W; // 0x38
    ::System::UInt64 _count; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::UInt64>** StaticGet_m_K() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt64>**>(::Il2CppClass::GetStaticFieldFromIndex(SHA384Managed_TypeDefinitionIndex, 0x23E20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0A5E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E0A77D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1E0A5F60u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_HashCore = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HashCore { static constexpr ::std::uintptr_t rva = 0x1E0A5FB0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "HashCore"; using Fn = Fn_HashCore; };
    ::System::Void HashCore(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_HASHCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_HASHCORE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_HashCore(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2, a3);
    }
    using Fn_HashFinal = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_HashFinal { static constexpr ::std::uintptr_t rva = 0x1E0A6170u; static constexpr int slot = 18; static constexpr ::std::string_view name = "HashFinal"; using Fn = Fn_HashFinal; };
    ::Il2CppArray<::System::Byte>* HashFinal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_HASHFINAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_HASHFINAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_HashFinal() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_InitializeState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitializeState { static constexpr ::std::uintptr_t rva = 0x1E0A5E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeState"; using Fn = Fn_InitializeState; };
    ::System::Void InitializeState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_INITIALIZESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_INITIALIZESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HashData = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_HashData { static constexpr ::std::uintptr_t rva = 0x1E0A5FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HashData"; using Fn = Fn_m_HashData; };
    ::System::Void m_HashData(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_HASHDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_HASHDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_EndHash = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_EndHash { static constexpr ::std::uintptr_t rva = 0x1E0A6180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EndHash"; using Fn = Fn_m_EndHash; };
    ::Il2CppArray<::System::Byte>* m_EndHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_ENDHASH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_ENDHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SHATransform = ::System::Void (*)(::System::UInt64*, ::System::UInt64*, ::System::Byte*, const ::MethodInfo*);
    struct Hook_SHATransform { static constexpr ::std::uintptr_t rva = 0x1E0A62D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SHATransform"; using Fn = Fn_SHATransform; };
    static ::System::Void SHATransform(::System::UInt64* a1, ::System::UInt64* a2, ::System::Byte* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_SHATRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt64*, ::System::UInt64*, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_SHATRANSFORM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RotateRight = ::System::UInt64 (*)(::System::UInt64, ::System::Int32, const ::MethodInfo*);
    struct Hook_RotateRight { static constexpr ::std::uintptr_t rva = 0x1E0A76E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateRight"; using Fn = Fn_RotateRight; };
    static ::System::UInt64 RotateRight(::System::UInt64 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_ROTATERIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::UInt64, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_ROTATERIGHT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Ch = ::System::UInt64 (*)(::System::UInt64, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook_Ch { static constexpr ::std::uintptr_t rva = 0x1E0A7650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ch"; using Fn = Fn_Ch; };
    static ::System::UInt64 Ch(::System::UInt64 a1, ::System::UInt64 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_CH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::UInt64, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_CH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Maj = ::System::UInt64 (*)(::System::UInt64, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook_Maj { static constexpr ::std::uintptr_t rva = 0x1E0A76D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Maj"; using Fn = Fn_Maj; };
    static ::System::UInt64 Maj(::System::UInt64 a1, ::System::UInt64 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_MAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::UInt64, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_MAJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Sigma_0 = ::System::UInt64 (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_Sigma_0 { static constexpr ::std::uintptr_t rva = 0x1E0A7660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sigma_0"; using Fn = Fn_Sigma_0; };
    static ::System::UInt64 Sigma_0(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_SIGMA_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_SIGMA_0_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sigma_1 = ::System::UInt64 (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_Sigma_1 { static constexpr ::std::uintptr_t rva = 0x1E0A75E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sigma_1"; using Fn = Fn_Sigma_1; };
    static ::System::UInt64 Sigma_1(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_SIGMA_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_SIGMA_1_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_sigma_0 = ::System::UInt64 (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_sigma_0 { static constexpr ::std::uintptr_t rva = 0x1E0A76F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "sigma_0"; using Fn = Fn_sigma_0; };
    static ::System::UInt64 sigma_0(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_SIGMA_0_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_SIGMA_0_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_sigma_1 = ::System::UInt64 (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_sigma_1 { static constexpr ::std::uintptr_t rva = 0x1E0A7760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "sigma_1"; using Fn = Fn_sigma_1; };
    static ::System::UInt64 sigma_1(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_SIGMA_1_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_SIGMA_1_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SHA384Expand = ::System::Void (*)(::System::UInt64*, const ::MethodInfo*);
    struct Hook_SHA384Expand { static constexpr ::std::uintptr_t rva = 0x1E0A7460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SHA384Expand"; using Fn = Fn_SHA384Expand; };
    static ::System::Void SHA384Expand(::System::UInt64* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_SHA384EXPAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA384MANAGED_SHA384EXPAND_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SHA384Managed) == 0x48, "SHA384Managed size mismatch");
static_assert(offsetof(SHA384Managed, _stateSHA384) == 0x28, "SHA384Managed._stateSHA384 offset mismatch");
static_assert(offsetof(SHA384Managed, _buffer) == 0x30, "SHA384Managed._buffer offset mismatch");
static_assert(offsetof(SHA384Managed, m_W) == 0x38, "SHA384Managed.m_W offset mismatch");
static_assert(offsetof(SHA384Managed, _count) == 0x40, "SHA384Managed._count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
