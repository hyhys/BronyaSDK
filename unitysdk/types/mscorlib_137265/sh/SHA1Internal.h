#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0A1350)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_HASHCORE_OFFSET UNITYSDK_OFFSET(0x1E0A1430)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_HASHFINAL_OFFSET UNITYSDK_OFFSET(0x1E0A1540)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E0A18C0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_PROCESSBLOCK_OFFSET UNITYSDK_OFFSET(0x1E0A1930)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_INITIALISEBUFF_OFFSET UNITYSDK_OFFSET(0x1E0A2A10)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_FILLBUFF_OFFSET UNITYSDK_OFFSET(0x1E0A30A0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_PROCESSFINALBLOCK_OFFSET UNITYSDK_OFFSET(0x1E0A2870)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_ADDLENGTH_OFFSET UNITYSDK_OFFSET(0x1E0A3230)

namespace System::Security::Cryptography {
namespace offsets {
struct SHA1Internal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1082u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_buff = 0x10u;
    static constexpr ::std::size_t kField_m_ProcessingBuffer = 0x18u;
    static constexpr ::std::size_t kField_m_H = 0x20u;
    static constexpr ::std::size_t kField_count = 0x28u;
    static constexpr ::std::size_t kField_m_ProcessingBufferCount = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0A1350u;
    static constexpr ::std::uintptr_t kRva_HashCore = 0x1E0A1430u;
    static constexpr ::std::uintptr_t kRva_HashFinal = 0x1E0A1540u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1E0A18C0u;
    static constexpr ::std::uintptr_t kRva_ProcessBlock = 0x1E0A1930u;
    static constexpr ::std::uintptr_t kRva_InitialiseBuff = 0x1E0A2A10u;
    static constexpr ::std::uintptr_t kRva_FillBuff = 0x1E0A30A0u;
    static constexpr ::std::uintptr_t kRva_ProcessFinalBlock = 0x1E0A2870u;
    static constexpr ::std::uintptr_t kRva_AddLength = 0x1E0A3230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SHA1Internal_TypeDefinitionIndex = 1082u;
#pragma pack(push, 1)
class SHA1Internal : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* buff; // 0x10
    ::Il2CppArray<::System::Byte>* m_ProcessingBuffer; // 0x18
    ::Il2CppArray<::System::UInt32>* m_H; // 0x20
    ::System::UInt64 count; // 0x28
    ::System::Int32 m_ProcessingBufferCount; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0A1350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HashCore = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HashCore { static constexpr ::std::uintptr_t rva = 0x1E0A1430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HashCore"; using Fn = Fn_HashCore; };
    ::System::Void HashCore(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_HASHCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_HASHCORE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HashFinal = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_HashFinal { static constexpr ::std::uintptr_t rva = 0x1E0A1540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HashFinal"; using Fn = Fn_HashFinal; };
    ::Il2CppArray<::System::Byte>* HashFinal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_HASHFINAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_HASHFINAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1E0A18C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessBlock = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ProcessBlock { static constexpr ::std::uintptr_t rva = 0x1E0A1930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessBlock"; using Fn = Fn_ProcessBlock; };
    ::System::Void ProcessBlock(::Il2CppArray<::System::Byte>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_PROCESSBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_PROCESSBLOCK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InitialiseBuff = ::System::Void (*)(::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::Byte>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_InitialiseBuff { static constexpr ::std::uintptr_t rva = 0x1E0A2A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitialiseBuff"; using Fn = Fn_InitialiseBuff; };
    static ::System::Void InitialiseBuff(::Il2CppArray<::System::UInt32>* a1, ::Il2CppArray<::System::Byte>* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_INITIALISEBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::Byte>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_INITIALISEBUFF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FillBuff = ::System::Void (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_FillBuff { static constexpr ::std::uintptr_t rva = 0x1E0A30A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillBuff"; using Fn = Fn_FillBuff; };
    static ::System::Void FillBuff(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_FILLBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_FILLBUFF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ProcessFinalBlock = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ProcessFinalBlock { static constexpr ::std::uintptr_t rva = 0x1E0A2870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessFinalBlock"; using Fn = Fn_ProcessFinalBlock; };
    ::System::Void ProcessFinalBlock(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_PROCESSFINALBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_PROCESSFINALBLOCK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddLength = ::System::Void (*)(void*, ::System::UInt64, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddLength { static constexpr ::std::uintptr_t rva = 0x1E0A3230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLength"; using Fn = Fn_AddLength; };
    ::System::Void AddLength(::System::UInt64 a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_ADDLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_ADDLENGTH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SHA1Internal) == 0x38, "SHA1Internal size mismatch");
static_assert(offsetof(SHA1Internal, buff) == 0x10, "SHA1Internal.buff offset mismatch");
static_assert(offsetof(SHA1Internal, m_ProcessingBuffer) == 0x18, "SHA1Internal.m_ProcessingBuffer offset mismatch");
static_assert(offsetof(SHA1Internal, m_H) == 0x20, "SHA1Internal.m_H offset mismatch");
static_assert(offsetof(SHA1Internal, count) == 0x28, "SHA1Internal.count offset mismatch");
static_assert(offsetof(SHA1Internal, m_ProcessingBufferCount) == 0x30, "SHA1Internal.m_ProcessingBufferCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
