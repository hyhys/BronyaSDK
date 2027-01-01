#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DJBLCIHABKP_CTOR_OFFSET UNITYSDK_OFFSET(0x11016740)
#define DJBLCIHABKP_HNPOGLCAHPK_OFFSET UNITYSDK_OFFSET(0x11016750)
#define DJBLCIHABKP_PDCAJEONFKG_OFFSET UNITYSDK_OFFSET(0x11016790)
#define DJBLCIHABKP_MEIFDMDGNKE_OFFSET UNITYSDK_OFFSET(0x110167D0)

namespace offsets {
struct DJBLCIHABKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71296u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBOEDFCNCJF = 0x10u;
    static constexpr ::std::size_t kField_BOCOKNFLKID = 0x18u;
    static constexpr ::std::size_t kField_CDOFNKOEHCM = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11016740u;
    static constexpr ::std::uintptr_t kRva_HNPOGLCAHPK = 0x11016750u;
    static constexpr ::std::uintptr_t kRva_PDCAJEONFKG = 0x11016790u;
    static constexpr ::std::uintptr_t kRva_MEIFDMDGNKE = 0x110167D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJBLCIHABKP_TypeDefinitionIndex = 71296u;
#pragma pack(push, 1)
class DJBLCIHABKP : public ::Il2CppObject {
public:
    ::System::Action* MBOEDFCNCJF; // 0x10
    ::System::UInt32 BOCOKNFLKID; // 0x18
    ::System::Int32 CDOFNKOEHCM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Action*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11016740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Action* a1, ::System::UInt32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBLCIHABKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBLCIHABKP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HNPOGLCAHPK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HNPOGLCAHPK { static constexpr ::std::uintptr_t rva = 0x11016750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNPOGLCAHPK"; using Fn = Fn_HNPOGLCAHPK; };
    ::System::UInt32 HNPOGLCAHPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBLCIHABKP_HNPOGLCAHPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBLCIHABKP_HNPOGLCAHPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PDCAJEONFKG = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PDCAJEONFKG { static constexpr ::std::uintptr_t rva = 0x11016790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDCAJEONFKG"; using Fn = Fn_PDCAJEONFKG; };
    ::System::Int32 PDCAJEONFKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBLCIHABKP_PDCAJEONFKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBLCIHABKP_PDCAJEONFKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MEIFDMDGNKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MEIFDMDGNKE { static constexpr ::std::uintptr_t rva = 0x110167D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEIFDMDGNKE"; using Fn = Fn_MEIFDMDGNKE; };
    ::System::Void MEIFDMDGNKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBLCIHABKP_MEIFDMDGNKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBLCIHABKP_MEIFDMDGNKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJBLCIHABKP) == 0x20, "DJBLCIHABKP size mismatch");
static_assert(offsetof(DJBLCIHABKP, MBOEDFCNCJF) == 0x10, "DJBLCIHABKP.MBOEDFCNCJF offset mismatch");
static_assert(offsetof(DJBLCIHABKP, BOCOKNFLKID) == 0x18, "DJBLCIHABKP.BOCOKNFLKID offset mismatch");
static_assert(offsetof(DJBLCIHABKP, CDOFNKOEHCM) == 0x1C, "DJBLCIHABKP.CDOFNKOEHCM offset mismatch");
UNITYSDK_DIAG_POP
