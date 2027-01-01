#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLCPHCINDJF_CTOR_OFFSET UNITYSDK_OFFSET(0x1166E210)
#define DLCPHCINDJF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1166E1A0)
#define DLCPHCINDJF_MDPIAODLBID_OFFSET UNITYSDK_OFFSET(0x1166E220)
#define DLCPHCINDJF_JAJHGFBIKIG_OFFSET UNITYSDK_OFFSET(0x1166E310)
#define DLCPHCINDJF_IDBHAGEDEIP_OFFSET UNITYSDK_OFFSET(0x1166E3F0)

namespace offsets {
struct DLCPHCINDJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75451u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLFENAPAFCI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1166E210u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1166E1A0u;
    static constexpr ::std::uintptr_t kRva_MDPIAODLBID = 0x1166E220u;
    static constexpr ::std::uintptr_t kRva_JAJHGFBIKIG = 0x1166E310u;
    static constexpr ::std::uintptr_t kRva_IDBHAGEDEIP = 0x1166E3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLCPHCINDJF_TypeDefinitionIndex = 75451u;
#pragma pack(push, 1)
class DLCPHCINDJF : public ::Il2CppObject {
public:
    ::KOBGLFENCOL* JLFENAPAFCI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1166E210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLCPHCINDJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLCPHCINDJF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DLCPHCINDJF* (*)(::KOBGLFENCOL*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1166E1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DLCPHCINDJF* BPLPBPMEODA(::KOBGLFENCOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLCPHCINDJF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DLCPHCINDJF* (*)(::KOBGLFENCOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLCPHCINDJF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MDPIAODLBID = ::DLCPHCINDJF* (*)(::GEDMHFPPBHN*, const ::MethodInfo*);
    struct Hook_MDPIAODLBID { static constexpr ::std::uintptr_t rva = 0x1166E220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDPIAODLBID"; using Fn = Fn_MDPIAODLBID; };
    static ::DLCPHCINDJF* MDPIAODLBID(::GEDMHFPPBHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLCPHCINDJF_MDPIAODLBID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DLCPHCINDJF* (*)(::GEDMHFPPBHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLCPHCINDJF_MDPIAODLBID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JAJHGFBIKIG = ::DLCPHCINDJF* (*)(::PHKFMKDHNBO*, const ::MethodInfo*);
    struct Hook_JAJHGFBIKIG { static constexpr ::std::uintptr_t rva = 0x1166E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAJHGFBIKIG"; using Fn = Fn_JAJHGFBIKIG; };
    static ::DLCPHCINDJF* JAJHGFBIKIG(::PHKFMKDHNBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLCPHCINDJF_JAJHGFBIKIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DLCPHCINDJF* (*)(::PHKFMKDHNBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLCPHCINDJF_JAJHGFBIKIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IDBHAGEDEIP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IDBHAGEDEIP { static constexpr ::std::uintptr_t rva = 0x1166E3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDBHAGEDEIP"; using Fn = Fn_IDBHAGEDEIP; };
    ::System::String* IDBHAGEDEIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLCPHCINDJF_IDBHAGEDEIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLCPHCINDJF_IDBHAGEDEIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLCPHCINDJF) == 0x18, "DLCPHCINDJF size mismatch");
static_assert(offsetof(DLCPHCINDJF, JLFENAPAFCI) == 0x10, "DLCPHCINDJF.JLFENAPAFCI offset mismatch");
UNITYSDK_DIAG_POP
