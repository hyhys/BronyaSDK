#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FLHFCKAHEFO_CTOR_OFFSET UNITYSDK_OFFSET(0x17291960)
#define FLHFCKAHEFO_FCJBOOPAEFD_OFFSET UNITYSDK_OFFSET(0x17290F60)
#define FLHFCKAHEFO_DKDPGNFGBNK_OFFSET UNITYSDK_OFFSET(0x172910C0)
#define FLHFCKAHEFO_KNJCAJDNOFC_OFFSET UNITYSDK_OFFSET(0x172911D0)
#define FLHFCKAHEFO_FCJBOOPAEFD_OFFSET_2 UNITYSDK_OFFSET(0x17291350)
#define FLHFCKAHEFO_DKDPGNFGBNK_OFFSET_2 UNITYSDK_OFFSET(0x172915C0)
#define FLHFCKAHEFO_KNJCAJDNOFC_OFFSET_2 UNITYSDK_OFFSET(0x172916F0)
#define FLHFCKAHEFO_LEPFCBKKCAB_OFFSET UNITYSDK_OFFSET(0x172914B0)

namespace offsets {
struct FLHFCKAHEFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76833u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17291960u;
    static constexpr ::std::uintptr_t kRva_FCJBOOPAEFD = 0x17290F60u;
    static constexpr ::std::uintptr_t kRva_DKDPGNFGBNK = 0x172910C0u;
    static constexpr ::std::uintptr_t kRva_KNJCAJDNOFC = 0x172911D0u;
    static constexpr ::std::uintptr_t kRva_FCJBOOPAEFD_2 = 0x17291350u;
    static constexpr ::std::uintptr_t kRva_DKDPGNFGBNK_2 = 0x172915C0u;
    static constexpr ::std::uintptr_t kRva_KNJCAJDNOFC_2 = 0x172916F0u;
    static constexpr ::std::uintptr_t kRva_LEPFCBKKCAB = 0x172914B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLHFCKAHEFO_TypeDefinitionIndex = 76833u;
#pragma pack(push, 1)
class FLHFCKAHEFO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17291960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLHFCKAHEFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLHFCKAHEFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCJBOOPAEFD = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_FCJBOOPAEFD { static constexpr ::std::uintptr_t rva = 0x17290F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCJBOOPAEFD"; using Fn = Fn_FCJBOOPAEFD; };
    static ::System::Single FCJBOOPAEFD(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLHFCKAHEFO_FCJBOOPAEFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLHFCKAHEFO_FCJBOOPAEFD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DKDPGNFGBNK = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_DKDPGNFGBNK { static constexpr ::std::uintptr_t rva = 0x172910C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKDPGNFGBNK"; using Fn = Fn_DKDPGNFGBNK; };
    static ::System::Single DKDPGNFGBNK(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLHFCKAHEFO_DKDPGNFGBNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLHFCKAHEFO_DKDPGNFGBNK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KNJCAJDNOFC = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_KNJCAJDNOFC { static constexpr ::std::uintptr_t rva = 0x172911D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNJCAJDNOFC"; using Fn = Fn_KNJCAJDNOFC; };
    static ::System::Single KNJCAJDNOFC(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLHFCKAHEFO_KNJCAJDNOFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLHFCKAHEFO_KNJCAJDNOFC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FCJBOOPAEFD_2 = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_FCJBOOPAEFD_2 { static constexpr ::std::uintptr_t rva = 0x17291350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCJBOOPAEFD"; using Fn = Fn_FCJBOOPAEFD_2; };
    static ::System::Single FCJBOOPAEFD_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLHFCKAHEFO_FCJBOOPAEFD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLHFCKAHEFO_FCJBOOPAEFD_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DKDPGNFGBNK_2 = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_DKDPGNFGBNK_2 { static constexpr ::std::uintptr_t rva = 0x172915C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKDPGNFGBNK"; using Fn = Fn_DKDPGNFGBNK_2; };
    static ::System::Single DKDPGNFGBNK_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLHFCKAHEFO_DKDPGNFGBNK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLHFCKAHEFO_DKDPGNFGBNK_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KNJCAJDNOFC_2 = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_KNJCAJDNOFC_2 { static constexpr ::std::uintptr_t rva = 0x172916F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNJCAJDNOFC"; using Fn = Fn_KNJCAJDNOFC_2; };
    static ::System::Single KNJCAJDNOFC_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLHFCKAHEFO_KNJCAJDNOFC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLHFCKAHEFO_KNJCAJDNOFC_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LEPFCBKKCAB = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_LEPFCBKKCAB { static constexpr ::std::uintptr_t rva = 0x172914B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEPFCBKKCAB"; using Fn = Fn_LEPFCBKKCAB; };
    static ::System::Single LEPFCBKKCAB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLHFCKAHEFO_LEPFCBKKCAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLHFCKAHEFO_LEPFCBKKCAB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLHFCKAHEFO) == 0x10, "FLHFCKAHEFO size mismatch");
UNITYSDK_DIAG_POP
