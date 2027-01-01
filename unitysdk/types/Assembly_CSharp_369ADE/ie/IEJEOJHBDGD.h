#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IEJEOJHBDGD_CTOR_OFFSET UNITYSDK_OFFSET(0x179F3F40)
#define IEJEOJHBDGD_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x179F3F50)
#define IEJEOJHBDGD_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x179F4450)
#define IEJEOJHBDGD_IPCHECMDJDO_OFFSET UNITYSDK_OFFSET(0x179F4040)
#define IEJEOJHBDGD_LOFLDNFOCKL_OFFSET UNITYSDK_OFFSET(0x179F4530)
#define IEJEOJHBDGD_FPPBMJDOAEB_OFFSET UNITYSDK_OFFSET(0x179F45D0)

namespace offsets {
struct IEJEOJHBDGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80711u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179F3F40u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x179F3F50u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x179F4450u;
    static constexpr int kSlot_TearDown = 5;
    static constexpr ::std::uintptr_t kRva_IPCHECMDJDO = 0x179F4040u;
    static constexpr ::std::uintptr_t kRva_LOFLDNFOCKL = 0x179F4530u;
    static constexpr ::std::uintptr_t kRva_FPPBMJDOAEB = 0x179F45D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEJEOJHBDGD_TypeDefinitionIndex = 80711u;
#pragma pack(push, 1)
class IEJEOJHBDGD : public ::Il2CppObject {
public:
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x10
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179F3F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEJEOJHBDGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEJEOJHBDGD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x179F3F50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEJEOJHBDGD_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEJEOJHBDGD_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x179F4450u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEJEOJHBDGD_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEJEOJHBDGD_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IPCHECMDJDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IPCHECMDJDO { static constexpr ::std::uintptr_t rva = 0x179F4040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPCHECMDJDO"; using Fn = Fn_IPCHECMDJDO; };
    ::System::Void IPCHECMDJDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEJEOJHBDGD_IPCHECMDJDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEJEOJHBDGD_IPCHECMDJDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LOFLDNFOCKL = ::System::Boolean (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_LOFLDNFOCKL { static constexpr ::std::uintptr_t rva = 0x179F4530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOFLDNFOCKL"; using Fn = Fn_LOFLDNFOCKL; };
    ::System::Boolean LOFLDNFOCKL(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEJEOJHBDGD_LOFLDNFOCKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEJEOJHBDGD_LOFLDNFOCKL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FPPBMJDOAEB = ::System::Boolean (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_FPPBMJDOAEB { static constexpr ::std::uintptr_t rva = 0x179F45D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPPBMJDOAEB"; using Fn = Fn_FPPBMJDOAEB; };
    ::System::Boolean FPPBMJDOAEB(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEJEOJHBDGD_FPPBMJDOAEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEJEOJHBDGD_FPPBMJDOAEB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEJEOJHBDGD) == 0x20, "IEJEOJHBDGD size mismatch");
static_assert(offsetof(IEJEOJHBDGD, FKINCGODJEP) == 0x10, "IEJEOJHBDGD.FKINCGODJEP offset mismatch");
static_assert(offsetof(IEJEOJHBDGD, PDENFEFCAGN) == 0x18, "IEJEOJHBDGD.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
