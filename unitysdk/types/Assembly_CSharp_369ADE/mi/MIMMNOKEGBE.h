#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MIMMNOKEGBE_CTOR_OFFSET UNITYSDK_OFFSET(0xC9A3CB0)
#define MIMMNOKEGBE_GET_ID_OFFSET UNITYSDK_OFFSET(0xC9A3980)
#define MIMMNOKEGBE_PDAENODHFCM_OFFSET UNITYSDK_OFFSET(0xC9A3990)
#define MIMMNOKEGBE_AJBPOOJGLAH_OFFSET UNITYSDK_OFFSET(0xC9A39F0)
#define MIMMNOKEGBE_CBJLPOGLLOG_OFFSET UNITYSDK_OFFSET(0xC9A3A90)
#define MIMMNOKEGBE_LDMNDIDOEEB_OFFSET UNITYSDK_OFFSET(0xC9A3B50)
#define MIMMNOKEGBE_LHLALAKKKKJ_OFFSET UNITYSDK_OFFSET(0xC9A3BF0)

namespace offsets {
struct MIMMNOKEGBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63964u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9A3CB0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xC9A3980u;
    static constexpr ::std::uintptr_t kRva_PDAENODHFCM = 0xC9A3990u;
    static constexpr ::std::uintptr_t kRva_AJBPOOJGLAH = 0xC9A39F0u;
    static constexpr ::std::uintptr_t kRva_CBJLPOGLLOG = 0xC9A3A90u;
    static constexpr ::std::uintptr_t kRva_LDMNDIDOEEB = 0xC9A3B50u;
    static constexpr ::std::uintptr_t kRva_LHLALAKKKKJ = 0xC9A3BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIMMNOKEGBE_TypeDefinitionIndex = 63964u;
#pragma pack(push, 1)
class MIMMNOKEGBE : public ::Il2CppObject {
public:
    ::System::UInt32 m_ID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9A3CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMMNOKEGBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMMNOKEGBE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xC9A3980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMMNOKEGBE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMMNOKEGBE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PDAENODHFCM = ::AIKCHOLLELG* (*)(void*, const ::MethodInfo*);
    struct Hook_PDAENODHFCM { static constexpr ::std::uintptr_t rva = 0xC9A3990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDAENODHFCM"; using Fn = Fn_PDAENODHFCM; };
    ::AIKCHOLLELG* PDAENODHFCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMMNOKEGBE_PDAENODHFCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AIKCHOLLELG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMMNOKEGBE_PDAENODHFCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AJBPOOJGLAH = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_AJBPOOJGLAH { static constexpr ::std::uintptr_t rva = 0xC9A39F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJBPOOJGLAH"; using Fn = Fn_AJBPOOJGLAH; };
    ::Il2CppArray<::System::UInt32>* AJBPOOJGLAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMMNOKEGBE_AJBPOOJGLAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMMNOKEGBE_AJBPOOJGLAH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CBJLPOGLLOG = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_CBJLPOGLLOG { static constexpr ::std::uintptr_t rva = 0xC9A3A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBJLPOGLLOG"; using Fn = Fn_CBJLPOGLLOG; };
    ::RPG::Client::TextID CBJLPOGLLOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMMNOKEGBE_CBJLPOGLLOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMMNOKEGBE_CBJLPOGLLOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDMNDIDOEEB = ::Il2CppArray<::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*);
    struct Hook_LDMNDIDOEEB { static constexpr ::std::uintptr_t rva = 0xC9A3B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDMNDIDOEEB"; using Fn = Fn_LDMNDIDOEEB; };
    ::Il2CppArray<::RPG::Client::TextID>* LDMNDIDOEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMMNOKEGBE_LDMNDIDOEEB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMMNOKEGBE_LDMNDIDOEEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LHLALAKKKKJ = ::System::Boolean (*)(::System::UInt32, ::MIMMNOKEGBE**, const ::MethodInfo*);
    struct Hook_LHLALAKKKKJ { static constexpr ::std::uintptr_t rva = 0xC9A3BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHLALAKKKKJ"; using Fn = Fn_LHLALAKKKKJ; };
    static ::System::Boolean LHLALAKKKKJ(::System::UInt32 a1, ::MIMMNOKEGBE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMMNOKEGBE_LHLALAKKKKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::MIMMNOKEGBE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMMNOKEGBE_LHLALAKKKKJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIMMNOKEGBE) == 0x18, "MIMMNOKEGBE size mismatch");
static_assert(offsetof(MIMMNOKEGBE, m_ID_k_u_BackingField) == 0x10, "MIMMNOKEGBE.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
