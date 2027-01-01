#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IEPJNFAPPAE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E657B80)
#define IEPJNFAPPAE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E657B90)
#define IEPJNFAPPAE_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1E657BD0)
#define IEPJNFAPPAE_DLLEMNMKCAN_OFFSET UNITYSDK_OFFSET(0x1E657CF0)
#define IEPJNFAPPAE_DCIHBCGGHAN_OFFSET UNITYSDK_OFFSET(0x1E6581B0)
#define IEPJNFAPPAE_ADFLIAIGECP_OFFSET UNITYSDK_OFFSET(0x1E657F30)

namespace offsets {
struct IEPJNFAPPAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39028u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_DDADENOIDJE = 0x20u;
    static constexpr ::std::size_t kField_MDPJDNKNEEK = 0x28u;
    static constexpr ::std::size_t kField_IAJGMHACLHP = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E657B80u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1E657B90u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1E657BD0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_DLLEMNMKCAN = 0x1E657CF0u;
    static constexpr ::std::uintptr_t kRva_DCIHBCGGHAN = 0x1E6581B0u;
    static constexpr ::std::uintptr_t kRva_ADFLIAIGECP = 0x1E657F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEPJNFAPPAE_TypeDefinitionIndex = 39028u;
#pragma pack(push, 1)
class IEPJNFAPPAE : public ::Il2CppObject {
public:
    ::PBGNKMMDBGD* PDENFEFCAGN; // 0x10
    ::GMIFBFGDGJK* EEFMDEHLLFI; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* DDADENOIDJE; // 0x20
    ::System::Single MDPJDNKNEEK; // 0x28
    ::System::Single IAJGMHACLHP; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GMIFBFGDGJK*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E657B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GMIFBFGDGJK* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPJNFAPPAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GMIFBFGDGJK*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPJNFAPPAE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1E657B90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPJNFAPPAE_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPJNFAPPAE_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1E657BD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPJNFAPPAE_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPJNFAPPAE_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DLLEMNMKCAN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLLEMNMKCAN { static constexpr ::std::uintptr_t rva = 0x1E657CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLLEMNMKCAN"; using Fn = Fn_DLLEMNMKCAN; };
    ::System::Void DLLEMNMKCAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPJNFAPPAE_DLLEMNMKCAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPJNFAPPAE_DLLEMNMKCAN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DCIHBCGGHAN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCIHBCGGHAN { static constexpr ::std::uintptr_t rva = 0x1E6581B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCIHBCGGHAN"; using Fn = Fn_DCIHBCGGHAN; };
    ::System::Void DCIHBCGGHAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPJNFAPPAE_DCIHBCGGHAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPJNFAPPAE_DCIHBCGGHAN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ADFLIAIGECP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ADFLIAIGECP { static constexpr ::std::uintptr_t rva = 0x1E657F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADFLIAIGECP"; using Fn = Fn_ADFLIAIGECP; };
    ::System::Void ADFLIAIGECP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPJNFAPPAE_ADFLIAIGECP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPJNFAPPAE_ADFLIAIGECP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEPJNFAPPAE) == 0x30, "IEPJNFAPPAE size mismatch");
static_assert(offsetof(IEPJNFAPPAE, PDENFEFCAGN) == 0x10, "IEPJNFAPPAE.PDENFEFCAGN offset mismatch");
static_assert(offsetof(IEPJNFAPPAE, EEFMDEHLLFI) == 0x18, "IEPJNFAPPAE.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(IEPJNFAPPAE, DDADENOIDJE) == 0x20, "IEPJNFAPPAE.DDADENOIDJE offset mismatch");
static_assert(offsetof(IEPJNFAPPAE, MDPJDNKNEEK) == 0x28, "IEPJNFAPPAE.MDPJDNKNEEK offset mismatch");
static_assert(offsetof(IEPJNFAPPAE, IAJGMHACLHP) == 0x2C, "IEPJNFAPPAE.IAJGMHACLHP offset mismatch");
UNITYSDK_DIAG_POP
