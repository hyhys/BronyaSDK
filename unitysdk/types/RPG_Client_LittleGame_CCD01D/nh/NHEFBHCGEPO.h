#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NHEFBHCGEPO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E976A20)
#define NHEFBHCGEPO_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1E976A30)
#define NHEFBHCGEPO_KBFGNOJEPCE_OFFSET UNITYSDK_OFFSET(0x1E979190)
#define NHEFBHCGEPO_ICFAMGKIDJD_OFFSET UNITYSDK_OFFSET(0x1E9776A0)
#define NHEFBHCGEPO_OMAPGIPNKBM_OFFSET UNITYSDK_OFFSET(0x1E979510)
#define NHEFBHCGEPO_LALKBMCFIHE_OFFSET UNITYSDK_OFFSET(0x1E979C60)
#define NHEFBHCGEPO_DLEPGGKBAMD_OFFSET UNITYSDK_OFFSET(0x1E97A140)
#define NHEFBHCGEPO_IHBKIDGKGDF_OFFSET UNITYSDK_OFFSET(0x1E978D00)
#define NHEFBHCGEPO_GJGPAEHKAOK_OFFSET UNITYSDK_OFFSET(0x1E978990)

namespace offsets {
struct NHEFBHCGEPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43833u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E976A20u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1E976A30u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_KBFGNOJEPCE = 0x1E979190u;
    static constexpr ::std::uintptr_t kRva_ICFAMGKIDJD = 0x1E9776A0u;
    static constexpr ::std::uintptr_t kRva_OMAPGIPNKBM = 0x1E979510u;
    static constexpr ::std::uintptr_t kRva_LALKBMCFIHE = 0x1E979C60u;
    static constexpr ::std::uintptr_t kRva_DLEPGGKBAMD = 0x1E97A140u;
    static constexpr ::std::uintptr_t kRva_IHBKIDGKGDF = 0x1E978D00u;
    static constexpr ::std::uintptr_t kRva_GJGPAEHKAOK = 0x1E978990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHEFBHCGEPO_TypeDefinitionIndex = 43833u;
#pragma pack(push, 1)
class NHEFBHCGEPO : public ::Il2CppObject {
public:
    ::HJNDPHEDAGM* PDENFEFCAGN; // 0x10
    ::FDPALAEIHPB* FKINCGODJEP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::HJNDPHEDAGM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E976A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::HJNDPHEDAGM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHEFBHCGEPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::HJNDPHEDAGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHEFBHCGEPO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1E976A30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHEFBHCGEPO_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHEFBHCGEPO_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KBFGNOJEPCE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KBFGNOJEPCE { static constexpr ::std::uintptr_t rva = 0x1E979190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBFGNOJEPCE"; using Fn = Fn_KBFGNOJEPCE; };
    ::System::Void KBFGNOJEPCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHEFBHCGEPO_KBFGNOJEPCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHEFBHCGEPO_KBFGNOJEPCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ICFAMGKIDJD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICFAMGKIDJD { static constexpr ::std::uintptr_t rva = 0x1E9776A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICFAMGKIDJD"; using Fn = Fn_ICFAMGKIDJD; };
    ::System::Void ICFAMGKIDJD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHEFBHCGEPO_ICFAMGKIDJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHEFBHCGEPO_ICFAMGKIDJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OMAPGIPNKBM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OMAPGIPNKBM { static constexpr ::std::uintptr_t rva = 0x1E979510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMAPGIPNKBM"; using Fn = Fn_OMAPGIPNKBM; };
    ::System::Void OMAPGIPNKBM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHEFBHCGEPO_OMAPGIPNKBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHEFBHCGEPO_OMAPGIPNKBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LALKBMCFIHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LALKBMCFIHE { static constexpr ::std::uintptr_t rva = 0x1E979C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LALKBMCFIHE"; using Fn = Fn_LALKBMCFIHE; };
    ::System::Void LALKBMCFIHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHEFBHCGEPO_LALKBMCFIHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHEFBHCGEPO_LALKBMCFIHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLEPGGKBAMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLEPGGKBAMD { static constexpr ::std::uintptr_t rva = 0x1E97A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLEPGGKBAMD"; using Fn = Fn_DLEPGGKBAMD; };
    ::System::Void DLEPGGKBAMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHEFBHCGEPO_DLEPGGKBAMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHEFBHCGEPO_DLEPGGKBAMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IHBKIDGKGDF = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IHBKIDGKGDF { static constexpr ::std::uintptr_t rva = 0x1E978D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHBKIDGKGDF"; using Fn = Fn_IHBKIDGKGDF; };
    ::System::Void IHBKIDGKGDF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHEFBHCGEPO_IHBKIDGKGDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHEFBHCGEPO_IHBKIDGKGDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJGPAEHKAOK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GJGPAEHKAOK { static constexpr ::std::uintptr_t rva = 0x1E978990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJGPAEHKAOK"; using Fn = Fn_GJGPAEHKAOK; };
    ::System::Void GJGPAEHKAOK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHEFBHCGEPO_GJGPAEHKAOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHEFBHCGEPO_GJGPAEHKAOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHEFBHCGEPO) == 0x20, "NHEFBHCGEPO size mismatch");
static_assert(offsetof(NHEFBHCGEPO, PDENFEFCAGN) == 0x10, "NHEFBHCGEPO.PDENFEFCAGN offset mismatch");
static_assert(offsetof(NHEFBHCGEPO, FKINCGODJEP) == 0x18, "NHEFBHCGEPO.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
