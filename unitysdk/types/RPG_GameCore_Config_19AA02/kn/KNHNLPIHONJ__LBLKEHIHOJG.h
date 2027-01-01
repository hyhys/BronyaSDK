#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KNHNLPIHONJ_LBLKEHIHOJG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F140400)
#define KNHNLPIHONJ_LBLKEHIHOJG_GDKHMPFOFID_OFFSET UNITYSDK_OFFSET(0x1F1411F0)
#define KNHNLPIHONJ_LBLKEHIHOJG_MFPGLOEGJJA_OFFSET UNITYSDK_OFFSET(0x1F141350)
#define KNHNLPIHONJ_LBLKEHIHOJG_CGCBGPNGALH_OFFSET UNITYSDK_OFFSET(0x1F140610)
#define KNHNLPIHONJ_LBLKEHIHOJG_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x1F1407B0)

namespace offsets {
struct KNHNLPIHONJ__LBLKEHIHOJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10670u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCJAAMJPJLA = 0x10u;
    static constexpr ::std::size_t kField_PAIFFEDEADB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F140400u;
    static constexpr ::std::uintptr_t kRva_GDKHMPFOFID = 0x1F1411F0u;
    static constexpr ::std::uintptr_t kRva_MFPGLOEGJJA = 0x1F141350u;
    static constexpr ::std::uintptr_t kRva_CGCBGPNGALH = 0x1F140610u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x1F1407B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNHNLPIHONJ__LBLKEHIHOJG_TypeDefinitionIndex = 10670u;
#pragma pack(push, 1)
class KNHNLPIHONJ__LBLKEHIHOJG : public ::Il2CppObject {
public:
    ::Il2CppObject* GCJAAMJPJLA; // 0x10
    ::System::Int64 PAIFFEDEADB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F140400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNHNLPIHONJ_LBLKEHIHOJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNHNLPIHONJ_LBLKEHIHOJG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GDKHMPFOFID = ::System::Byte* (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_GDKHMPFOFID { static constexpr ::std::uintptr_t rva = 0x1F1411F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDKHMPFOFID"; using Fn = Fn_GDKHMPFOFID; };
    ::System::Byte* GDKHMPFOFID(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNHNLPIHONJ_LBLKEHIHOJG_GDKHMPFOFID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Byte* (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNHNLPIHONJ_LBLKEHIHOJG_GDKHMPFOFID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFPGLOEGJJA = ::System::Byte* (*)(void*, const ::MethodInfo*);
    struct Hook_MFPGLOEGJJA { static constexpr ::std::uintptr_t rva = 0x1F141350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFPGLOEGJJA"; using Fn = Fn_MFPGLOEGJJA; };
    ::System::Byte* MFPGLOEGJJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNHNLPIHONJ_LBLKEHIHOJG_MFPGLOEGJJA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Byte* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNHNLPIHONJ_LBLKEHIHOJG_MFPGLOEGJJA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CGCBGPNGALH = ::System::Byte* (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_CGCBGPNGALH { static constexpr ::std::uintptr_t rva = 0x1F140610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGCBGPNGALH"; using Fn = Fn_CGCBGPNGALH; };
    ::System::Byte* CGCBGPNGALH(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNHNLPIHONJ_LBLKEHIHOJG_CGCBGPNGALH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Byte* (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNHNLPIHONJ_LBLKEHIHOJG_CGCBGPNGALH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x1F1407B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNHNLPIHONJ_LBLKEHIHOJG_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNHNLPIHONJ_LBLKEHIHOJG_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNHNLPIHONJ__LBLKEHIHOJG) == 0x20, "KNHNLPIHONJ__LBLKEHIHOJG size mismatch");
static_assert(offsetof(KNHNLPIHONJ__LBLKEHIHOJG, GCJAAMJPJLA) == 0x10, "KNHNLPIHONJ__LBLKEHIHOJG.GCJAAMJPJLA offset mismatch");
static_assert(offsetof(KNHNLPIHONJ__LBLKEHIHOJG, PAIFFEDEADB) == 0x18, "KNHNLPIHONJ__LBLKEHIHOJG.PAIFFEDEADB offset mismatch");
UNITYSDK_DIAG_POP
