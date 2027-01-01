#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IOJNKNFOCLB_DMAPMDNPIHF_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC9C080)
#define IOJNKNFOCLB_DMAPMDNPIHF_PFFIPKOGJLJ_OFFSET UNITYSDK_OFFSET(0x1EC9BFD0)
#define IOJNKNFOCLB_DMAPMDNPIHF_FPLHKFLJOFB_OFFSET UNITYSDK_OFFSET(0x1EC95D40)
#define IOJNKNFOCLB_DMAPMDNPIHF_JBIGDGNAFJL_OFFSET UNITYSDK_OFFSET(0x1EC9C000)

namespace offsets {
struct IOJNKNFOCLB__DMAPMDNPIHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45648u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_IHOMLDBACHD = 0x6F0u;
    static constexpr ::std::uint32_t kStatic_HODGALFKEGA = 0x6F8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC9C080u;
    static constexpr ::std::uintptr_t kRva_PFFIPKOGJLJ = 0x1EC9BFD0u;
    static constexpr ::std::uintptr_t kRva_FPLHKFLJOFB = 0x1EC95D40u;
    static constexpr ::std::uintptr_t kRva_JBIGDGNAFJL = 0x1EC9C000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOJNKNFOCLB__DMAPMDNPIHF_TypeDefinitionIndex = 45648u;
#pragma pack(push, 1)
class IOJNKNFOCLB__DMAPMDNPIHF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_IHOMLDBACHD() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(IOJNKNFOCLB__DMAPMDNPIHF_TypeDefinitionIndex, 0x6F0u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_HODGALFKEGA() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(IOJNKNFOCLB__DMAPMDNPIHF_TypeDefinitionIndex, 0x6F8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC9C080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJNKNFOCLB_DMAPMDNPIHF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJNKNFOCLB_DMAPMDNPIHF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PFFIPKOGJLJ = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_PFFIPKOGJLJ { static constexpr ::std::uintptr_t rva = 0x1EC9BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFFIPKOGJLJ"; using Fn = Fn_PFFIPKOGJLJ; };
    static ::System::Int32 PFFIPKOGJLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJNKNFOCLB_DMAPMDNPIHF_PFFIPKOGJLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJNKNFOCLB_DMAPMDNPIHF_PFFIPKOGJLJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FPLHKFLJOFB = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_FPLHKFLJOFB { static constexpr ::std::uintptr_t rva = 0x1EC95D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPLHKFLJOFB"; using Fn = Fn_FPLHKFLJOFB; };
    static ::System::Void FPLHKFLJOFB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJNKNFOCLB_DMAPMDNPIHF_FPLHKFLJOFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJNKNFOCLB_DMAPMDNPIHF_FPLHKFLJOFB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_JBIGDGNAFJL = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_JBIGDGNAFJL { static constexpr ::std::uintptr_t rva = 0x1EC9C000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBIGDGNAFJL"; using Fn = Fn_JBIGDGNAFJL; };
    static ::System::Void JBIGDGNAFJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJNKNFOCLB_DMAPMDNPIHF_JBIGDGNAFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJNKNFOCLB_DMAPMDNPIHF_JBIGDGNAFJL_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOJNKNFOCLB__DMAPMDNPIHF) == 0x10, "IOJNKNFOCLB__DMAPMDNPIHF size mismatch");
UNITYSDK_DIAG_POP
