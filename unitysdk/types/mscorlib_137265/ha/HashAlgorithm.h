#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E32A760)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_GET_HASHSIZE_OFFSET UNITYSDK_OFFSET(0x1E32A770)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_GET_HASH_OFFSET UNITYSDK_OFFSET(0x1E32A780)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_CREATE_OFFSET UNITYSDK_OFFSET(0x1E32A900)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_COMPUTEHASH_OFFSET UNITYSDK_OFFSET(0x1E32A980)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_COMPUTEHASH_OFFSET_2 UNITYSDK_OFFSET(0x1E3291B0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_COMPUTEHASH_OFFSET_3 UNITYSDK_OFFSET(0x1E32ACC0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_GET_INPUTBLOCKSIZE_OFFSET UNITYSDK_OFFSET(0x1E32B060)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_GET_OUTPUTBLOCKSIZE_OFFSET UNITYSDK_OFFSET(0x1E32B070)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_GET_CANTRANSFORMMULTIPLEBLOCKS_OFFSET UNITYSDK_OFFSET(0x1E32B080)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_TRANSFORMBLOCK_OFFSET UNITYSDK_OFFSET(0x1E3298C0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_TRANSFORMFINALBLOCK_OFFSET UNITYSDK_OFFSET(0x1E329C40)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E329F80)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E32B090)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x1E32B0A0)

namespace System::Security::Cryptography {
namespace offsets {
struct HashAlgorithm_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1023u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HashValue = 0x10u;
    static constexpr ::std::size_t kField_m_bDisposed = 0x18u;
    static constexpr ::std::size_t kField_HashSizeValue = 0x1Cu;
    static constexpr ::std::size_t kField_State = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E32A760u;
    static constexpr ::std::uintptr_t kRva_get_HashSize = 0x1E32A770u;
    static constexpr int kSlot_get_HashSize = 10;
    static constexpr ::std::uintptr_t kRva_get_Hash = 0x1E32A780u;
    static constexpr int kSlot_get_Hash = 11;
    static constexpr ::std::uintptr_t kRva_Create = 0x1E32A900u;
    static constexpr ::std::uintptr_t kRva_ComputeHash = 0x1E32A980u;
    static constexpr ::std::uintptr_t kRva_ComputeHash_2 = 0x1E3291B0u;
    static constexpr ::std::uintptr_t kRva_ComputeHash_3 = 0x1E32ACC0u;
    static constexpr ::std::uintptr_t kRva_get_InputBlockSize = 0x1E32B060u;
    static constexpr int kSlot_get_InputBlockSize = 12;
    static constexpr ::std::uintptr_t kRva_get_OutputBlockSize = 0x1E32B070u;
    static constexpr int kSlot_get_OutputBlockSize = 13;
    static constexpr ::std::uintptr_t kRva_get_CanTransformMultipleBlocks = 0x1E32B080u;
    static constexpr int kSlot_get_CanTransformMultipleBlocks = 14;
    static constexpr ::std::uintptr_t kRva_TransformBlock = 0x1E3298C0u;
    static constexpr int kSlot_TransformBlock = 8;
    static constexpr ::std::uintptr_t kRva_TransformFinalBlock = 0x1E329C40u;
    static constexpr int kSlot_TransformFinalBlock = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E329F80u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E32B090u;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x1E32B0A0u;
    static constexpr int kSlot_Dispose_2 = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HashAlgorithm_TypeDefinitionIndex = 1023u;
#pragma pack(push, 1)
class HashAlgorithm : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* HashValue; // 0x10
    ::System::Boolean m_bDisposed; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 HashSizeValue; // 0x1C
    ::System::Int32 State; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E32A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HashSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HashSize { static constexpr ::std::uintptr_t rva = 0x1E32A770u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_HashSize"; using Fn = Fn_get_HashSize; };
    ::System::Int32 get_HashSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_GET_HASHSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_GET_HASHSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_HashSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Hash = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Hash { static constexpr ::std::uintptr_t rva = 0x1E32A780u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Hash"; using Fn = Fn_get_Hash; };
    ::Il2CppArray<::System::Byte>* get_Hash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_GET_HASH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_GET_HASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_get_Hash() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Create = ::System::Security::Cryptography::HashAlgorithm* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1E32A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Security::Cryptography::HashAlgorithm* Create(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::HashAlgorithm* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ComputeHash = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::IO::Stream*, const ::MethodInfo*);
    struct Hook_ComputeHash { static constexpr ::std::uintptr_t rva = 0x1E32A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeHash"; using Fn = Fn_ComputeHash; };
    ::Il2CppArray<::System::Byte>* ComputeHash(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_COMPUTEHASH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_COMPUTEHASH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ComputeHash_2 = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ComputeHash_2 { static constexpr ::std::uintptr_t rva = 0x1E3291B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeHash"; using Fn = Fn_ComputeHash_2; };
    ::Il2CppArray<::System::Byte>* ComputeHash_2(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_COMPUTEHASH_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_COMPUTEHASH_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ComputeHash_3 = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ComputeHash_3 { static constexpr ::std::uintptr_t rva = 0x1E32ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeHash"; using Fn = Fn_ComputeHash_3; };
    ::Il2CppArray<::System::Byte>* ComputeHash_3(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_COMPUTEHASH_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_COMPUTEHASH_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_InputBlockSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputBlockSize { static constexpr ::std::uintptr_t rva = 0x1E32B060u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_InputBlockSize"; using Fn = Fn_get_InputBlockSize; };
    ::System::Int32 get_InputBlockSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_GET_INPUTBLOCKSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_GET_INPUTBLOCKSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_InputBlockSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_OutputBlockSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OutputBlockSize { static constexpr ::std::uintptr_t rva = 0x1E32B070u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_OutputBlockSize"; using Fn = Fn_get_OutputBlockSize; };
    ::System::Int32 get_OutputBlockSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_GET_OUTPUTBLOCKSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_GET_OUTPUTBLOCKSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_OutputBlockSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_CanTransformMultipleBlocks = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanTransformMultipleBlocks { static constexpr ::std::uintptr_t rva = 0x1E32B080u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_CanTransformMultipleBlocks"; using Fn = Fn_get_CanTransformMultipleBlocks; };
    ::System::Boolean get_CanTransformMultipleBlocks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_GET_CANTRANSFORMMULTIPLEBLOCKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_GET_CANTRANSFORMMULTIPLEBLOCKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanTransformMultipleBlocks() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_TransformBlock = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TransformBlock { static constexpr ::std::uintptr_t rva = 0x1E3298C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "TransformBlock"; using Fn = Fn_TransformBlock; };
    ::System::Int32 TransformBlock(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_TRANSFORMBLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_TRANSFORMBLOCK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_TransformBlock(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3, a4, a5);
    }
    using Fn_TransformFinalBlock = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_TransformFinalBlock { static constexpr ::std::uintptr_t rva = 0x1E329C40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "TransformFinalBlock"; using Fn = Fn_TransformFinalBlock; };
    ::Il2CppArray<::System::Byte>* TransformFinalBlock(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_TRANSFORMFINALBLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_TRANSFORMFINALBLOCK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_TransformFinalBlock(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E329F80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E32B090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x1E32B0A0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_HASHALGORITHM_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HashAlgorithm) == 0x28, "HashAlgorithm size mismatch");
static_assert(offsetof(HashAlgorithm, HashValue) == 0x10, "HashAlgorithm.HashValue offset mismatch");
static_assert(offsetof(HashAlgorithm, m_bDisposed) == 0x18, "HashAlgorithm.m_bDisposed offset mismatch");
static_assert(offsetof(HashAlgorithm, HashSizeValue) == 0x1C, "HashAlgorithm.HashSizeValue offset mismatch");
static_assert(offsetof(HashAlgorithm, State) == 0x20, "HashAlgorithm.State offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
