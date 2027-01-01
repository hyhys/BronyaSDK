#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BIDHGPGMDAK_CTOR_OFFSET UNITYSDK_OFFSET(0xC54C790)
#define BIDHGPGMDAK_GET_FACTORY_OFFSET UNITYSDK_OFFSET(0xC54C620)
#define BIDHGPGMDAK_SET_FACTORY_OFFSET UNITYSDK_OFFSET(0xC54C630)
#define BIDHGPGMDAK_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC54C640)

namespace offsets {
struct BIDHGPGMDAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65359u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKJPPNCGPOD = 0x10u;
    static constexpr ::std::size_t kField_m_Factory_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC54C790u;
    static constexpr ::std::uintptr_t kRva_get_Factory = 0xC54C620u;
    static constexpr ::std::uintptr_t kRva_set_Factory = 0xC54C630u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xC54C640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIDHGPGMDAK_TypeDefinitionIndex = 65359u;
#pragma pack(push, 1)
class BIDHGPGMDAK : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::AKNEHPCANEM, ::LCJIAMCDDFL*>* BKJPPNCGPOD; // 0x10
    ::CFIHNPKOEMD* m_Factory_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC54C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDHGPGMDAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDHGPGMDAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Factory = ::CFIHNPKOEMD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Factory { static constexpr ::std::uintptr_t rva = 0xC54C620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Factory"; using Fn = Fn_get_Factory; };
    ::CFIHNPKOEMD* get_Factory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDHGPGMDAK_GET_FACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFIHNPKOEMD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDHGPGMDAK_GET_FACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Factory = ::System::Void (*)(void*, ::CFIHNPKOEMD*, const ::MethodInfo*);
    struct Hook_set_Factory { static constexpr ::std::uintptr_t rva = 0xC54C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Factory"; using Fn = Fn_set_Factory; };
    ::System::Void set_Factory(::CFIHNPKOEMD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDHGPGMDAK_SET_FACTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFIHNPKOEMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDHGPGMDAK_SET_FACTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::LCJIAMCDDFL* (*)(void*, ::AKNEHPCANEM*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xC54C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::LCJIAMCDDFL* ACMKLFOMPFC(::AKNEHPCANEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDHGPGMDAK_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LCJIAMCDDFL* (*)(void*, ::AKNEHPCANEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDHGPGMDAK_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIDHGPGMDAK) == 0x20, "BIDHGPGMDAK size mismatch");
static_assert(offsetof(BIDHGPGMDAK, BKJPPNCGPOD) == 0x10, "BIDHGPGMDAK.BKJPPNCGPOD offset mismatch");
static_assert(offsetof(BIDHGPGMDAK, m_Factory_k_u_BackingField) == 0x18, "BIDHGPGMDAK.m_Factory_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
