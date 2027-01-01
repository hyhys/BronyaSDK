#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_KEYSIZES_CTOR_OFFSET UNITYSDK_OFFSET(0x1E31D4B0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_KEYSIZES_GET_MINSIZE_OFFSET UNITYSDK_OFFSET(0x1E32B360)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_KEYSIZES_GET_MAXSIZE_OFFSET UNITYSDK_OFFSET(0x1E32B370)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_KEYSIZES_GET_SKIPSIZE_OFFSET UNITYSDK_OFFSET(0x1E32B380)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_KEYSIZES_ISLEGAL_OFFSET UNITYSDK_OFFSET(0x1E32B390)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_KEYSIZES_ISLEGALKEYSIZE_OFFSET UNITYSDK_OFFSET(0x1E32B3D0)

namespace System::Security::Cryptography {
namespace offsets {
struct KeySizes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1006u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_maxSize = 0x10u;
    static constexpr ::std::size_t kField_m_skipSize = 0x14u;
    static constexpr ::std::size_t kField_m_minSize = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E31D4B0u;
    static constexpr ::std::uintptr_t kRva_get_MinSize = 0x1E32B360u;
    static constexpr ::std::uintptr_t kRva_get_MaxSize = 0x1E32B370u;
    static constexpr ::std::uintptr_t kRva_get_SkipSize = 0x1E32B380u;
    static constexpr ::std::uintptr_t kRva_IsLegal = 0x1E32B390u;
    static constexpr ::std::uintptr_t kRva_IsLegalKeySize = 0x1E32B3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KeySizes_TypeDefinitionIndex = 1006u;
#pragma pack(push, 1)
class KeySizes : public ::Il2CppObject {
public:
    ::System::Int32 m_maxSize; // 0x10
    ::System::Int32 m_skipSize; // 0x14
    ::System::Int32 m_minSize; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E31D4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_KEYSIZES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_KEYSIZES_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_MinSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinSize { static constexpr ::std::uintptr_t rva = 0x1E32B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinSize"; using Fn = Fn_get_MinSize; };
    ::System::Int32 get_MinSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_KEYSIZES_GET_MINSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_KEYSIZES_GET_MINSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxSize { static constexpr ::std::uintptr_t rva = 0x1E32B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxSize"; using Fn = Fn_get_MaxSize; };
    ::System::Int32 get_MaxSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_KEYSIZES_GET_MAXSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_KEYSIZES_GET_MAXSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkipSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkipSize { static constexpr ::std::uintptr_t rva = 0x1E32B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkipSize"; using Fn = Fn_get_SkipSize; };
    ::System::Int32 get_SkipSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_KEYSIZES_GET_SKIPSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_KEYSIZES_GET_SKIPSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsLegal = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsLegal { static constexpr ::std::uintptr_t rva = 0x1E32B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLegal"; using Fn = Fn_IsLegal; };
    ::System::Boolean IsLegal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_KEYSIZES_ISLEGAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_KEYSIZES_ISLEGAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLegalKeySize = ::System::Boolean (*)(::Il2CppArray<::System::Security::Cryptography::KeySizes*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsLegalKeySize { static constexpr ::std::uintptr_t rva = 0x1E32B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLegalKeySize"; using Fn = Fn_IsLegalKeySize; };
    static ::System::Boolean IsLegalKeySize(::Il2CppArray<::System::Security::Cryptography::KeySizes*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_KEYSIZES_ISLEGALKEYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Security::Cryptography::KeySizes*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_KEYSIZES_ISLEGALKEYSIZE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KeySizes) == 0x20, "KeySizes size mismatch");
static_assert(offsetof(KeySizes, m_maxSize) == 0x10, "KeySizes.m_maxSize offset mismatch");
static_assert(offsetof(KeySizes, m_skipSize) == 0x14, "KeySizes.m_skipSize offset mismatch");
static_assert(offsetof(KeySizes, m_minSize) == 0x18, "KeySizes.m_minSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
