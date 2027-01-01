#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FFOMBAHCGLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5DA660)
#define FFOMBAHCGLE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E5DA670)
#define FFOMBAHCGLE_ENFAMCOGFII_OFFSET UNITYSDK_OFFSET(0x1E5DA710)
#define FFOMBAHCGLE_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1E5DA9E0)
#define FFOMBAHCGLE_BHDLPPBDFNL_OFFSET UNITYSDK_OFFSET(0x1E5DAA70)
#define FFOMBAHCGLE_DFLEMJFLBMF_OFFSET UNITYSDK_OFFSET(0x1E5DAAD0)

namespace offsets {
struct FFOMBAHCGLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38112u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBGLIGGOIEK = 0x10u;
    static constexpr ::std::size_t kField_CEBLMNANOMJ = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5DA660u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1E5DA670u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_ENFAMCOGFII = 0x1E5DA710u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1E5DA9E0u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_BHDLPPBDFNL = 0x1E5DAA70u;
    static constexpr ::std::uintptr_t kRva_DFLEMJFLBMF = 0x1E5DAAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFOMBAHCGLE_TypeDefinitionIndex = 38112u;
#pragma pack(push, 1)
class FFOMBAHCGLE : public ::Il2CppObject {
public:
    ::PLAJONHLDJN* IBGLIGGOIEK; // 0x10
    ::IJFIHJJPHNA* CEBLMNANOMJ; // 0x18
    ::AIMNKMEFBKE* EEFMDEHLLFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PLAJONHLDJN*, ::AIMNKMEFBKE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5DA660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PLAJONHLDJN* a1, ::AIMNKMEFBKE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFOMBAHCGLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLAJONHLDJN*, ::AIMNKMEFBKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFOMBAHCGLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1E5DA670u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFOMBAHCGLE_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFOMBAHCGLE_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ENFAMCOGFII = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_ENFAMCOGFII { static constexpr ::std::uintptr_t rva = 0x1E5DA710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENFAMCOGFII"; using Fn = Fn_ENFAMCOGFII; };
    ::System::Void ENFAMCOGFII(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFOMBAHCGLE_ENFAMCOGFII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFOMBAHCGLE_ENFAMCOGFII_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1E5DA9E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFOMBAHCGLE_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFOMBAHCGLE_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BHDLPPBDFNL = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_BHDLPPBDFNL { static constexpr ::std::uintptr_t rva = 0x1E5DAA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHDLPPBDFNL"; using Fn = Fn_BHDLPPBDFNL; };
    ::System::Single BHDLPPBDFNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFOMBAHCGLE_BHDLPPBDFNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFOMBAHCGLE_BHDLPPBDFNL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DFLEMJFLBMF = ::BFAANIPGJEB* (*)(void*, const ::MethodInfo*);
    struct Hook_DFLEMJFLBMF { static constexpr ::std::uintptr_t rva = 0x1E5DAAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFLEMJFLBMF"; using Fn = Fn_DFLEMJFLBMF; };
    ::BFAANIPGJEB* DFLEMJFLBMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFOMBAHCGLE_DFLEMJFLBMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BFAANIPGJEB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFOMBAHCGLE_DFLEMJFLBMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFOMBAHCGLE) == 0x28, "FFOMBAHCGLE size mismatch");
static_assert(offsetof(FFOMBAHCGLE, IBGLIGGOIEK) == 0x10, "FFOMBAHCGLE.IBGLIGGOIEK offset mismatch");
static_assert(offsetof(FFOMBAHCGLE, CEBLMNANOMJ) == 0x18, "FFOMBAHCGLE.CEBLMNANOMJ offset mismatch");
static_assert(offsetof(FFOMBAHCGLE, EEFMDEHLLFI) == 0x20, "FFOMBAHCGLE.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
