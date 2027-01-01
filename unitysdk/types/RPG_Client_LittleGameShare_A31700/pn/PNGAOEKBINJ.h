#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNGAOEKBINJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7BA240)
#define PNGAOEKBINJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E7BA330)
#define PNGAOEKBINJ_PAOFKPNJJKD_OFFSET UNITYSDK_OFFSET(0x1E7BC0D0)
#define PNGAOEKBINJ_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1E7BC120)
#define PNGAOEKBINJ_OELFBHLOEMD_OFFSET UNITYSDK_OFFSET(0x1E7BC5D0)
#define PNGAOEKBINJ_BONEIBCFLCL_OFFSET UNITYSDK_OFFSET(0x1E7BC620)

namespace offsets {
struct PNGAOEKBINJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38705u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PNOEDHOOOGK = 0x10u;
    static constexpr ::std::size_t kField_EPNLCMMOIPL = 0x18u;
    static constexpr ::std::size_t kField_LCIOHAKLBGJ = 0x19u;
    static constexpr ::std::size_t kField_GPBAMCJMFMP = 0x1Au;
    static constexpr ::std::size_t kField_OFECJMJHOPD = 0x1Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7BA240u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E7BA330u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PAOFKPNJJKD = 0x1E7BC0D0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1E7BC120u;
    static constexpr ::std::uintptr_t kRva_OELFBHLOEMD = 0x1E7BC5D0u;
    static constexpr ::std::uintptr_t kRva_BONEIBCFLCL = 0x1E7BC620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNGAOEKBINJ_TypeDefinitionIndex = 38705u;
#pragma pack(push, 1)
class PNGAOEKBINJ : public ::Il2CppObject {
public:
    using MPKFHDILOHP = ::PNGAOEKBINJ__MPKFHDILOHP;
    ::PNGAOEKBINJ__MPKFHDILOHP* PNOEDHOOOGK; // 0x10
    ::System::Boolean EPNLCMMOIPL; // 0x18
    ::System::Boolean LCIOHAKLBGJ; // 0x19
    ::System::Boolean GPBAMCJMFMP; // 0x1A
    ::System::Boolean OFECJMJHOPD; // 0x1B
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PLMODIOCPAF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7BA240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PLMODIOCPAF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNGAOEKBINJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLMODIOCPAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNGAOEKBINJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E7BA330u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNGAOEKBINJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNGAOEKBINJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PAOFKPNJJKD = ::System::Void (*)(void*, ::PNGAOEKBINJ__MPKFHDILOHP*, const ::MethodInfo*);
    struct Hook_PAOFKPNJJKD { static constexpr ::std::uintptr_t rva = 0x1E7BC0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAOFKPNJJKD"; using Fn = Fn_PAOFKPNJJKD; };
    ::System::Void PAOFKPNJJKD(::PNGAOEKBINJ__MPKFHDILOHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNGAOEKBINJ_PAOFKPNJJKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNGAOEKBINJ__MPKFHDILOHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNGAOEKBINJ_PAOFKPNJJKD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1E7BC120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNGAOEKBINJ_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNGAOEKBINJ_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OELFBHLOEMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OELFBHLOEMD { static constexpr ::std::uintptr_t rva = 0x1E7BC5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OELFBHLOEMD"; using Fn = Fn_OELFBHLOEMD; };
    ::System::Void OELFBHLOEMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNGAOEKBINJ_OELFBHLOEMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNGAOEKBINJ_OELFBHLOEMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BONEIBCFLCL = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_BONEIBCFLCL { static constexpr ::std::uintptr_t rva = 0x1E7BC620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BONEIBCFLCL"; using Fn = Fn_BONEIBCFLCL; };
    ::System::Single BONEIBCFLCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNGAOEKBINJ_BONEIBCFLCL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNGAOEKBINJ_BONEIBCFLCL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNGAOEKBINJ) == 0x20, "PNGAOEKBINJ size mismatch");
static_assert(offsetof(PNGAOEKBINJ, PNOEDHOOOGK) == 0x10, "PNGAOEKBINJ.PNOEDHOOOGK offset mismatch");
static_assert(offsetof(PNGAOEKBINJ, EPNLCMMOIPL) == 0x18, "PNGAOEKBINJ.EPNLCMMOIPL offset mismatch");
static_assert(offsetof(PNGAOEKBINJ, LCIOHAKLBGJ) == 0x19, "PNGAOEKBINJ.LCIOHAKLBGJ offset mismatch");
static_assert(offsetof(PNGAOEKBINJ, GPBAMCJMFMP) == 0x1A, "PNGAOEKBINJ.GPBAMCJMFMP offset mismatch");
static_assert(offsetof(PNGAOEKBINJ, OFECJMJHOPD) == 0x1B, "PNGAOEKBINJ.OFECJMJHOPD offset mismatch");
UNITYSDK_DIAG_POP
