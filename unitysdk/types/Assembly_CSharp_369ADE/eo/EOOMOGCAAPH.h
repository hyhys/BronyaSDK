#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EOOMOGCAAPH_PNNDHGHAHLC_OFFSET UNITYSDK_OFFSET(0x16FB49D0)
#define EOOMOGCAAPH_MLLCBGMMKNP_OFFSET UNITYSDK_OFFSET(0x16FB4A50)
#define EOOMOGCAAPH_FDGJIPLJAPG_OFFSET UNITYSDK_OFFSET(0x16FB4B20)
#define EOOMOGCAAPH_EIBOLBMOCFK_OFFSET UNITYSDK_OFFSET(0x16FB4BF0)
#define EOOMOGCAAPH_IAIKAMKFIPD_OFFSET UNITYSDK_OFFSET(0x16FB4CE0)
#define EOOMOGCAAPH_IOABNDKGKEI_OFFSET UNITYSDK_OFFSET(0x16FB4D50)
#define EOOMOGCAAPH_KHMKELBNLBL_OFFSET UNITYSDK_OFFSET(0x16FB4ED0)
#define EOOMOGCAAPH_DPJKIPLDHJP_OFFSET UNITYSDK_OFFSET(0x16FB5050)

namespace offsets {
struct EOOMOGCAAPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65416u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PNNDHGHAHLC = 0x16FB49D0u;
    static constexpr ::std::uintptr_t kRva_MLLCBGMMKNP = 0x16FB4A50u;
    static constexpr ::std::uintptr_t kRva_FDGJIPLJAPG = 0x16FB4B20u;
    static constexpr ::std::uintptr_t kRva_EIBOLBMOCFK = 0x16FB4BF0u;
    static constexpr ::std::uintptr_t kRva_IAIKAMKFIPD = 0x16FB4CE0u;
    static constexpr ::std::uintptr_t kRva_IOABNDKGKEI = 0x16FB4D50u;
    static constexpr ::std::uintptr_t kRva_KHMKELBNLBL = 0x16FB4ED0u;
    static constexpr ::std::uintptr_t kRva_DPJKIPLDHJP = 0x16FB5050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOOMOGCAAPH_TypeDefinitionIndex = 65416u;
#pragma pack(push, 1)
class EOOMOGCAAPH : public ::Il2CppObject {
public:
    using u_u_O = ::EOOMOGCAAPH__u_u_O;
    using u_u_c = ::EOOMOGCAAPH__u_u_c;
    using u_u_c_u_DisplayClass1_0 = ::EOOMOGCAAPH__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PNNDHGHAHLC = ::MMCLELAGNEE* (*)(::MMCLELAGNEE*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PNNDHGHAHLC { static constexpr ::std::uintptr_t rva = 0x16FB49D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNNDHGHAHLC"; using Fn = Fn_PNNDHGHAHLC; };
    static ::MMCLELAGNEE* PNNDHGHAHLC(::MMCLELAGNEE* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOMOGCAAPH_PNNDHGHAHLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MMCLELAGNEE* (*)(::MMCLELAGNEE*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOMOGCAAPH_PNNDHGHAHLC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MLLCBGMMKNP = ::MMCLELAGNEE* (*)(::MMCLELAGNEE*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MLLCBGMMKNP { static constexpr ::std::uintptr_t rva = 0x16FB4A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLLCBGMMKNP"; using Fn = Fn_MLLCBGMMKNP; };
    static ::MMCLELAGNEE* MLLCBGMMKNP(::MMCLELAGNEE* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOMOGCAAPH_MLLCBGMMKNP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MMCLELAGNEE* (*)(::MMCLELAGNEE*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOMOGCAAPH_MLLCBGMMKNP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FDGJIPLJAPG = ::MMCLELAGNEE* (*)(::MMCLELAGNEE*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FDGJIPLJAPG { static constexpr ::std::uintptr_t rva = 0x16FB4B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDGJIPLJAPG"; using Fn = Fn_FDGJIPLJAPG; };
    static ::MMCLELAGNEE* FDGJIPLJAPG(::MMCLELAGNEE* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOMOGCAAPH_FDGJIPLJAPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MMCLELAGNEE* (*)(::MMCLELAGNEE*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOMOGCAAPH_FDGJIPLJAPG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EIBOLBMOCFK = ::MMCLELAGNEE* (*)(::MMCLELAGNEE*, const ::MethodInfo*);
    struct Hook_EIBOLBMOCFK { static constexpr ::std::uintptr_t rva = 0x16FB4BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIBOLBMOCFK"; using Fn = Fn_EIBOLBMOCFK; };
    static ::MMCLELAGNEE* EIBOLBMOCFK(::MMCLELAGNEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOMOGCAAPH_EIBOLBMOCFK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MMCLELAGNEE* (*)(::MMCLELAGNEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOMOGCAAPH_EIBOLBMOCFK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IAIKAMKFIPD = ::MMCLELAGNEE* (*)(::MMCLELAGNEE*, const ::MethodInfo*);
    struct Hook_IAIKAMKFIPD { static constexpr ::std::uintptr_t rva = 0x16FB4CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAIKAMKFIPD"; using Fn = Fn_IAIKAMKFIPD; };
    static ::MMCLELAGNEE* IAIKAMKFIPD(::MMCLELAGNEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOMOGCAAPH_IAIKAMKFIPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MMCLELAGNEE* (*)(::MMCLELAGNEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOMOGCAAPH_IAIKAMKFIPD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IOABNDKGKEI = ::MMCLELAGNEE* (*)(::MMCLELAGNEE*, const ::MethodInfo*);
    struct Hook_IOABNDKGKEI { static constexpr ::std::uintptr_t rva = 0x16FB4D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOABNDKGKEI"; using Fn = Fn_IOABNDKGKEI; };
    static ::MMCLELAGNEE* IOABNDKGKEI(::MMCLELAGNEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOMOGCAAPH_IOABNDKGKEI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MMCLELAGNEE* (*)(::MMCLELAGNEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOMOGCAAPH_IOABNDKGKEI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KHMKELBNLBL = ::MMCLELAGNEE* (*)(::MMCLELAGNEE*, const ::MethodInfo*);
    struct Hook_KHMKELBNLBL { static constexpr ::std::uintptr_t rva = 0x16FB4ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHMKELBNLBL"; using Fn = Fn_KHMKELBNLBL; };
    static ::MMCLELAGNEE* KHMKELBNLBL(::MMCLELAGNEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOMOGCAAPH_KHMKELBNLBL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MMCLELAGNEE* (*)(::MMCLELAGNEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOMOGCAAPH_KHMKELBNLBL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DPJKIPLDHJP = ::MMCLELAGNEE* (*)(::MMCLELAGNEE*, const ::MethodInfo*);
    struct Hook_DPJKIPLDHJP { static constexpr ::std::uintptr_t rva = 0x16FB5050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPJKIPLDHJP"; using Fn = Fn_DPJKIPLDHJP; };
    static ::MMCLELAGNEE* DPJKIPLDHJP(::MMCLELAGNEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOMOGCAAPH_DPJKIPLDHJP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MMCLELAGNEE* (*)(::MMCLELAGNEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOMOGCAAPH_DPJKIPLDHJP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOOMOGCAAPH) == 0x10, "EOOMOGCAAPH size mismatch");
UNITYSDK_DIAG_POP
