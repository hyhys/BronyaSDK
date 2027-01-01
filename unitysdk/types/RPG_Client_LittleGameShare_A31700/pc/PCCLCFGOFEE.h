#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PCCLCFGOFEE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B0610)
#define PCCLCFGOFEE_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1E7AFE00)
#define PCCLCFGOFEE_EFJBMCLFKOI_OFFSET UNITYSDK_OFFSET(0x1E7B0340)
#define PCCLCFGOFEE_LBEBOHNBCKL_OFFSET UNITYSDK_OFFSET(0x1E7B0420)
#define PCCLCFGOFEE_PECPDOBKAKP_OFFSET UNITYSDK_OFFSET(0x1E7B04B0)
#define PCCLCFGOFEE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E7B0550)

namespace offsets {
struct PCCLCFGOFEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38704u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KHLEPFGIKMP = 0x10u;
    static constexpr ::std::size_t kField_OBCHNKJCPCI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7B0610u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1E7AFE00u;
    static constexpr ::std::uintptr_t kRva_EFJBMCLFKOI = 0x1E7B0340u;
    static constexpr ::std::uintptr_t kRva_LBEBOHNBCKL = 0x1E7B0420u;
    static constexpr ::std::uintptr_t kRva_PECPDOBKAKP = 0x1E7B04B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E7B0550u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCCLCFGOFEE_TypeDefinitionIndex = 38704u;
#pragma pack(push, 1)
class PCCLCFGOFEE : public ::Il2CppObject {
public:
    ::Il2CppList<::BGIMDEOHDHK*>* KHLEPFGIKMP; // 0x10
    ::Il2CppList<::BGIMDEOHDHK*>* OBCHNKJCPCI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7B0610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCCLCFGOFEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCCLCFGOFEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1E7AFE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCCLCFGOFEE_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCCLCFGOFEE_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EFJBMCLFKOI = ::System::Void (*)(void*, ::BGIMDEOHDHK*, const ::MethodInfo*);
    struct Hook_EFJBMCLFKOI { static constexpr ::std::uintptr_t rva = 0x1E7B0340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFJBMCLFKOI"; using Fn = Fn_EFJBMCLFKOI; };
    ::System::Void EFJBMCLFKOI(::BGIMDEOHDHK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCCLCFGOFEE_EFJBMCLFKOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGIMDEOHDHK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCCLCFGOFEE_EFJBMCLFKOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBEBOHNBCKL = ::System::Void (*)(void*, ::BGIMDEOHDHK*, const ::MethodInfo*);
    struct Hook_LBEBOHNBCKL { static constexpr ::std::uintptr_t rva = 0x1E7B0420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBEBOHNBCKL"; using Fn = Fn_LBEBOHNBCKL; };
    ::System::Void LBEBOHNBCKL(::BGIMDEOHDHK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCCLCFGOFEE_LBEBOHNBCKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGIMDEOHDHK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCCLCFGOFEE_LBEBOHNBCKL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PECPDOBKAKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PECPDOBKAKP { static constexpr ::std::uintptr_t rva = 0x1E7B04B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PECPDOBKAKP"; using Fn = Fn_PECPDOBKAKP; };
    ::System::Void PECPDOBKAKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCCLCFGOFEE_PECPDOBKAKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCCLCFGOFEE_PECPDOBKAKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E7B0550u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCCLCFGOFEE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCCLCFGOFEE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCCLCFGOFEE) == 0x20, "PCCLCFGOFEE size mismatch");
static_assert(offsetof(PCCLCFGOFEE, KHLEPFGIKMP) == 0x10, "PCCLCFGOFEE.KHLEPFGIKMP offset mismatch");
static_assert(offsetof(PCCLCFGOFEE, OBCHNKJCPCI) == 0x18, "PCCLCFGOFEE.OBCHNKJCPCI offset mismatch");
UNITYSDK_DIAG_POP
