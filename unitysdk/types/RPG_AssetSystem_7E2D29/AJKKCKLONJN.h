#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AJKKCKLONJN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3FA150)
#define AJKKCKLONJN_JLHENLIKDGF_OFFSET UNITYSDK_OFFSET(0x1E3F9890)
#define AJKKCKLONJN_ICLDDLDJBFL_OFFSET UNITYSDK_OFFSET(0x1E3F98E0)
#define AJKKCKLONJN_MCEMEHPCOLP_OFFSET UNITYSDK_OFFSET(0x1E3F9930)
#define AJKKCKLONJN_NGCFPFALCGD_OFFSET UNITYSDK_OFFSET(0x1E3F99D0)
#define AJKKCKLONJN_LOJMCJIILCN_OFFSET UNITYSDK_OFFSET(0x1E3F9BD0)
#define AJKKCKLONJN_GEJBOPPCFKL_OFFSET UNITYSDK_OFFSET(0x1E3F9EC0)

namespace offsets {
struct AJKKCKLONJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43120u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PFBFGLKAGPA = 0x10u;
    static constexpr ::std::size_t kField_BIOBMIAJCDB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3FA150u;
    static constexpr ::std::uintptr_t kRva_JLHENLIKDGF = 0x1E3F9890u;
    static constexpr int kSlot_JLHENLIKDGF = 4;
    static constexpr ::std::uintptr_t kRva_ICLDDLDJBFL = 0x1E3F98E0u;
    static constexpr int kSlot_ICLDDLDJBFL = 5;
    static constexpr ::std::uintptr_t kRva_MCEMEHPCOLP = 0x1E3F9930u;
    static constexpr int kSlot_MCEMEHPCOLP = 6;
    static constexpr ::std::uintptr_t kRva_NGCFPFALCGD = 0x1E3F99D0u;
    static constexpr int kSlot_NGCFPFALCGD = 7;
    static constexpr ::std::uintptr_t kRva_LOJMCJIILCN = 0x1E3F9BD0u;
    static constexpr int kSlot_LOJMCJIILCN = 8;
    static constexpr ::std::uintptr_t kRva_GEJBOPPCFKL = 0x1E3F9EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJKKCKLONJN_TypeDefinitionIndex = 43120u;
#pragma pack(push, 1)
class AJKKCKLONJN : public ::Il2CppObject {
public:
    ::Il2CppArray<::CCKNOHGIONG>* PFBFGLKAGPA; // 0x10
    ::Il2CppDictionary<::System::String*, ::CCKNOHGIONG>* BIOBMIAJCDB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3FA150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJKKCKLONJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJKKCKLONJN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLHENLIKDGF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JLHENLIKDGF { static constexpr ::std::uintptr_t rva = 0x1E3F9890u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JLHENLIKDGF"; using Fn = Fn_JLHENLIKDGF; };
    ::System::Void JLHENLIKDGF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJKKCKLONJN_JLHENLIKDGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJKKCKLONJN_JLHENLIKDGF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLHENLIKDGF(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ICLDDLDJBFL = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ICLDDLDJBFL { static constexpr ::std::uintptr_t rva = 0x1E3F98E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ICLDDLDJBFL"; using Fn = Fn_ICLDDLDJBFL; };
    ::System::Int32 ICLDDLDJBFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJKKCKLONJN_ICLDDLDJBFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJKKCKLONJN_ICLDDLDJBFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ICLDDLDJBFL() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MCEMEHPCOLP = ::HGDELEAHIJO* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MCEMEHPCOLP { static constexpr ::std::uintptr_t rva = 0x1E3F9930u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MCEMEHPCOLP"; using Fn = Fn_MCEMEHPCOLP; };
    ::HGDELEAHIJO* MCEMEHPCOLP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJKKCKLONJN_MCEMEHPCOLP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGDELEAHIJO* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJKKCKLONJN_MCEMEHPCOLP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HGDELEAHIJO* CallVirtual_MCEMEHPCOLP(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::HGDELEAHIJO*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_NGCFPFALCGD = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NGCFPFALCGD { static constexpr ::std::uintptr_t rva = 0x1E3F99D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NGCFPFALCGD"; using Fn = Fn_NGCFPFALCGD; };
    ::System::Boolean NGCFPFALCGD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJKKCKLONJN_NGCFPFALCGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJKKCKLONJN_NGCFPFALCGD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NGCFPFALCGD(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_LOJMCJIILCN = ::HGDELEAHIJO* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LOJMCJIILCN { static constexpr ::std::uintptr_t rva = 0x1E3F9BD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LOJMCJIILCN"; using Fn = Fn_LOJMCJIILCN; };
    ::HGDELEAHIJO* LOJMCJIILCN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJKKCKLONJN_LOJMCJIILCN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGDELEAHIJO* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJKKCKLONJN_LOJMCJIILCN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HGDELEAHIJO* CallVirtual_LOJMCJIILCN(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::HGDELEAHIJO*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GEJBOPPCFKL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GEJBOPPCFKL { static constexpr ::std::uintptr_t rva = 0x1E3F9EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEJBOPPCFKL"; using Fn = Fn_GEJBOPPCFKL; };
    ::System::Void GEJBOPPCFKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJKKCKLONJN_GEJBOPPCFKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJKKCKLONJN_GEJBOPPCFKL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJKKCKLONJN) == 0x20, "AJKKCKLONJN size mismatch");
static_assert(offsetof(AJKKCKLONJN, PFBFGLKAGPA) == 0x10, "AJKKCKLONJN.PFBFGLKAGPA offset mismatch");
static_assert(offsetof(AJKKCKLONJN, BIOBMIAJCDB) == 0x18, "AJKKCKLONJN.BIOBMIAJCDB offset mismatch");
UNITYSDK_DIAG_POP
