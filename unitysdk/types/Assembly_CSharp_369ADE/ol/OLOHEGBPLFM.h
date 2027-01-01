#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OLOHEGBPLFM_CTOR_OFFSET UNITYSDK_OFFSET(0xD00F6F0)
#define OLOHEGBPLFM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD00E410)
#define OLOHEGBPLFM_GKPDBFAGNJC_OFFSET UNITYSDK_OFFSET(0xD00E4C0)
#define OLOHEGBPLFM_PGJHNANABHH_OFFSET UNITYSDK_OFFSET(0xD00E590)
#define OLOHEGBPLFM_ONNLAJCPKDF_OFFSET UNITYSDK_OFFSET(0xD00E640)

namespace offsets {
struct OLOHEGBPLFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80050u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPOHLKJAODJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD00F6F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD00E410u;
    static constexpr ::std::uintptr_t kRva_GKPDBFAGNJC = 0xD00E4C0u;
    static constexpr ::std::uintptr_t kRva_PGJHNANABHH = 0xD00E590u;
    static constexpr ::std::uintptr_t kRva_ONNLAJCPKDF = 0xD00E640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLOHEGBPLFM_TypeDefinitionIndex = 80050u;
#pragma pack(push, 1)
class OLOHEGBPLFM : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::JBFGHNLMEDI*>* FPOHLKJAODJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD00F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOHEGBPLFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOHEGBPLFM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OLOHEGBPLFM* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD00E410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::OLOHEGBPLFM* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOHEGBPLFM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OLOHEGBPLFM* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOHEGBPLFM_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GKPDBFAGNJC = ::JBFGHNLMEDI* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GKPDBFAGNJC { static constexpr ::std::uintptr_t rva = 0xD00E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKPDBFAGNJC"; using Fn = Fn_GKPDBFAGNJC; };
    ::JBFGHNLMEDI* GKPDBFAGNJC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOHEGBPLFM_GKPDBFAGNJC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBFGHNLMEDI* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOHEGBPLFM_GKPDBFAGNJC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGJHNANABHH = ::JBFGHNLMEDI* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PGJHNANABHH { static constexpr ::std::uintptr_t rva = 0xD00E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGJHNANABHH"; using Fn = Fn_PGJHNANABHH; };
    ::JBFGHNLMEDI* PGJHNANABHH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOHEGBPLFM_PGJHNANABHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBFGHNLMEDI* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOHEGBPLFM_PGJHNANABHH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONNLAJCPKDF = ::System::Void (*)(void*, ::JBFGHNLMEDI*, const ::MethodInfo*);
    struct Hook_ONNLAJCPKDF { static constexpr ::std::uintptr_t rva = 0xD00E640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONNLAJCPKDF"; using Fn = Fn_ONNLAJCPKDF; };
    ::System::Void ONNLAJCPKDF(::JBFGHNLMEDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOHEGBPLFM_ONNLAJCPKDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBFGHNLMEDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOHEGBPLFM_ONNLAJCPKDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLOHEGBPLFM) == 0x18, "OLOHEGBPLFM size mismatch");
static_assert(offsetof(OLOHEGBPLFM, FPOHLKJAODJ) == 0x10, "OLOHEGBPLFM.FPOHLKJAODJ offset mismatch");
UNITYSDK_DIAG_POP
