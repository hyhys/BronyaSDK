#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fo/FOMHMBKPEDB__AEHEPMPDEFI.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fo/FOMHMBKPEDB__APGIGEOLDPO.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fo/FOMHMBKPEDB__GDEDNPFKCEJ.h"

#define FOMHMBKPEDB_CTOR_OFFSET UNITYSDK_OFFSET(0x17327360)
#define FOMHMBKPEDB_EJEMAPAIDKB_OFFSET UNITYSDK_OFFSET(0x17325C70)
#define FOMHMBKPEDB_JODAMNNDDJK_OFFSET UNITYSDK_OFFSET(0x17325EC0)
#define FOMHMBKPEDB_KKLLJAPDKBB_OFFSET UNITYSDK_OFFSET(0x173261F0)
#define FOMHMBKPEDB_NNDEDMOIBBH_OFFSET UNITYSDK_OFFSET(0x173267F0)
#define FOMHMBKPEDB_COANAIKCJND_OFFSET UNITYSDK_OFFSET(0x17325DC0)
#define FOMHMBKPEDB_EFLFHDLNIPJ_OFFSET UNITYSDK_OFFSET(0x173269F0)
#define FOMHMBKPEDB_ALJBJKGDICO_OFFSET UNITYSDK_OFFSET(0x17326EB0)
#define FOMHMBKPEDB_LEDBDGOAMMN_OFFSET UNITYSDK_OFFSET(0x17326600)
#define FOMHMBKPEDB_ALCBLHANJHC_OFFSET UNITYSDK_OFFSET(0x17326050)

namespace offsets {
struct FOMHMBKPEDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61452u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17327360u;
    static constexpr ::std::uintptr_t kRva_EJEMAPAIDKB = 0x17325C70u;
    static constexpr ::std::uintptr_t kRva_JODAMNNDDJK = 0x17325EC0u;
    static constexpr ::std::uintptr_t kRva_KKLLJAPDKBB = 0x173261F0u;
    static constexpr ::std::uintptr_t kRva_NNDEDMOIBBH = 0x173267F0u;
    static constexpr ::std::uintptr_t kRva_COANAIKCJND = 0x17325DC0u;
    static constexpr ::std::uintptr_t kRva_EFLFHDLNIPJ = 0x173269F0u;
    static constexpr ::std::uintptr_t kRva_ALJBJKGDICO = 0x17326EB0u;
    static constexpr ::std::uintptr_t kRva_LEDBDGOAMMN = 0x17326600u;
    static constexpr ::std::uintptr_t kRva_ALCBLHANJHC = 0x17326050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOMHMBKPEDB_TypeDefinitionIndex = 61452u;
#pragma pack(push, 1)
class FOMHMBKPEDB : public ::Il2CppObject {
public:
    using AEHEPMPDEFI = ::FOMHMBKPEDB__AEHEPMPDEFI;
    using APGIGEOLDPO = ::FOMHMBKPEDB__APGIGEOLDPO;
    using GDEDNPFKCEJ = ::FOMHMBKPEDB__GDEDNPFKCEJ;
    using EPDDBFCBFLP = ::FOMHMBKPEDB__EPDDBFCBFLP;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17327360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMHMBKPEDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMHMBKPEDB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EJEMAPAIDKB = ::System::Single (*)(::FOMHMBKPEDB__AEHEPMPDEFI, const ::MethodInfo*);
    struct Hook_EJEMAPAIDKB { static constexpr ::std::uintptr_t rva = 0x17325C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJEMAPAIDKB"; using Fn = Fn_EJEMAPAIDKB; };
    static ::System::Single EJEMAPAIDKB(::FOMHMBKPEDB__AEHEPMPDEFI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMHMBKPEDB_EJEMAPAIDKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::FOMHMBKPEDB__AEHEPMPDEFI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMHMBKPEDB_EJEMAPAIDKB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JODAMNNDDJK = ::System::Single (*)(::FOMHMBKPEDB__GDEDNPFKCEJ, const ::MethodInfo*);
    struct Hook_JODAMNNDDJK { static constexpr ::std::uintptr_t rva = 0x17325EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JODAMNNDDJK"; using Fn = Fn_JODAMNNDDJK; };
    static ::System::Single JODAMNNDDJK(::FOMHMBKPEDB__GDEDNPFKCEJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMHMBKPEDB_JODAMNNDDJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::FOMHMBKPEDB__GDEDNPFKCEJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMHMBKPEDB_JODAMNNDDJK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KKLLJAPDKBB = ::System::Single (*)(::Il2CppList<::FOMHMBKPEDB__EPDDBFCBFLP>*, const ::MethodInfo*);
    struct Hook_KKLLJAPDKBB { static constexpr ::std::uintptr_t rva = 0x173261F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKLLJAPDKBB"; using Fn = Fn_KKLLJAPDKBB; };
    static ::System::Single KKLLJAPDKBB(::Il2CppList<::FOMHMBKPEDB__EPDDBFCBFLP>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMHMBKPEDB_KKLLJAPDKBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppList<::FOMHMBKPEDB__EPDDBFCBFLP>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMHMBKPEDB_KKLLJAPDKBB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NNDEDMOIBBH = ::System::Single (*)(::FOMHMBKPEDB__APGIGEOLDPO, const ::MethodInfo*);
    struct Hook_NNDEDMOIBBH { static constexpr ::std::uintptr_t rva = 0x173267F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNDEDMOIBBH"; using Fn = Fn_NNDEDMOIBBH; };
    static ::System::Single NNDEDMOIBBH(::FOMHMBKPEDB__APGIGEOLDPO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMHMBKPEDB_NNDEDMOIBBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::FOMHMBKPEDB__APGIGEOLDPO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMHMBKPEDB_NNDEDMOIBBH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_COANAIKCJND = ::System::Single (*)(::System::String*, const ::MethodInfo*);
    struct Hook_COANAIKCJND { static constexpr ::std::uintptr_t rva = 0x17325DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COANAIKCJND"; using Fn = Fn_COANAIKCJND; };
    static ::System::Single COANAIKCJND(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMHMBKPEDB_COANAIKCJND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMHMBKPEDB_COANAIKCJND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EFLFHDLNIPJ = ::System::Single (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EFLFHDLNIPJ { static constexpr ::std::uintptr_t rva = 0x173269F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFLFHDLNIPJ"; using Fn = Fn_EFLFHDLNIPJ; };
    static ::System::Single EFLFHDLNIPJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMHMBKPEDB_EFLFHDLNIPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMHMBKPEDB_EFLFHDLNIPJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ALJBJKGDICO = ::System::UInt32 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ALJBJKGDICO { static constexpr ::std::uintptr_t rva = 0x17326EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJBJKGDICO"; using Fn = Fn_ALJBJKGDICO; };
    static ::System::UInt32 ALJBJKGDICO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMHMBKPEDB_ALJBJKGDICO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMHMBKPEDB_ALJBJKGDICO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LEDBDGOAMMN = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(::Il2CppList<::FOMHMBKPEDB__EPDDBFCBFLP>*, const ::MethodInfo*);
    struct Hook_LEDBDGOAMMN { static constexpr ::std::uintptr_t rva = 0x17326600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEDBDGOAMMN"; using Fn = Fn_LEDBDGOAMMN; };
    static ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* LEDBDGOAMMN(::Il2CppList<::FOMHMBKPEDB__EPDDBFCBFLP>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMHMBKPEDB_LEDBDGOAMMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(::Il2CppList<::FOMHMBKPEDB__EPDDBFCBFLP>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMHMBKPEDB_LEDBDGOAMMN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ALCBLHANJHC = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ALCBLHANJHC { static constexpr ::std::uintptr_t rva = 0x17326050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALCBLHANJHC"; using Fn = Fn_ALCBLHANJHC; };
    static ::System::Boolean ALCBLHANJHC(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMHMBKPEDB_ALCBLHANJHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMHMBKPEDB_ALCBLHANJHC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOMHMBKPEDB) == 0x10, "FOMHMBKPEDB size mismatch");
UNITYSDK_DIAG_POP
