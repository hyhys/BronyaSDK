#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define MCMAHDJBBGN_CTOR_OFFSET UNITYSDK_OFFSET(0xC8B2D70)
#define MCMAHDJBBGN_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xC8B2AF0)
#define MCMAHDJBBGN_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xC8B2BC0)
#define MCMAHDJBBGN_KGBGKEMKADL_OFFSET UNITYSDK_OFFSET(0xC8B2CB0)

namespace offsets {
struct MCMAHDJBBGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63785u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADKEMJKHDOF = 0x10u;
    static constexpr ::std::size_t kField_HFHLFIPLIOD = 0x18u;
    static constexpr ::std::size_t kField_DCNCKPBMJFL = 0x20u;
    static constexpr ::std::size_t kField_ABNCCCEINDA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8B2D70u;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xC8B2AF0u;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0xC8B2BC0u;
    static constexpr ::std::uintptr_t kRva_KGBGKEMKADL = 0xC8B2CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCMAHDJBBGN_TypeDefinitionIndex = 63785u;
#pragma pack(push, 1)
class MCMAHDJBBGN : public ::Il2CppObject {
public:
    ::System::String* ADKEMJKHDOF; // 0x10
    ::System::DateTime HFHLFIPLIOD; // 0x18
    ::System::DateTime DCNCKPBMJFL; // 0x20
    ::System::Double ABNCCCEINDA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8B2D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMAHDJBBGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMAHDJBBGN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xC8B2AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMAHDJBBGN_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMAHDJBBGN_KIGBILLGNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0xC8B2BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMAHDJBBGN_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMAHDJBBGN_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KGBGKEMKADL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGBGKEMKADL { static constexpr ::std::uintptr_t rva = 0xC8B2CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGBGKEMKADL"; using Fn = Fn_KGBGKEMKADL; };
    ::System::Void KGBGKEMKADL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMAHDJBBGN_KGBGKEMKADL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMAHDJBBGN_KGBGKEMKADL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCMAHDJBBGN) == 0x30, "MCMAHDJBBGN size mismatch");
static_assert(offsetof(MCMAHDJBBGN, ADKEMJKHDOF) == 0x10, "MCMAHDJBBGN.ADKEMJKHDOF offset mismatch");
static_assert(offsetof(MCMAHDJBBGN, HFHLFIPLIOD) == 0x18, "MCMAHDJBBGN.HFHLFIPLIOD offset mismatch");
static_assert(offsetof(MCMAHDJBBGN, DCNCKPBMJFL) == 0x20, "MCMAHDJBBGN.DCNCKPBMJFL offset mismatch");
static_assert(offsetof(MCMAHDJBBGN, ABNCCCEINDA) == 0x28, "MCMAHDJBBGN.ABNCCCEINDA offset mismatch");
UNITYSDK_DIAG_POP
