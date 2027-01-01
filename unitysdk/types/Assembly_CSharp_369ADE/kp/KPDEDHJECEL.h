#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPDEDHJECEL_CTOR_OFFSET UNITYSDK_OFFSET(0xC51EF00)
#define KPDEDHJECEL_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC51F120)
#define KPDEDHJECEL_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0xC51F160)

namespace offsets {
struct KPDEDHJECEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65978u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPHNABJHCFI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC51EF00u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC51F120u;
    static constexpr ::std::uintptr_t kRva_LMBKNCAIDLC = 0xC51F160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPDEDHJECEL_TypeDefinitionIndex = 65978u;
#pragma pack(push, 1)
class KPDEDHJECEL : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::BBBEMIEOGAG*>* DPHNABJHCFI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC51EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDEDHJECEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDEDHJECEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC51F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDEDHJECEL_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDEDHJECEL_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMBKNCAIDLC = ::BBBEMIEOGAG* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LMBKNCAIDLC { static constexpr ::std::uintptr_t rva = 0xC51F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBKNCAIDLC"; using Fn = Fn_LMBKNCAIDLC; };
    ::BBBEMIEOGAG* LMBKNCAIDLC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDEDHJECEL_LMBKNCAIDLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BBBEMIEOGAG* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDEDHJECEL_LMBKNCAIDLC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPDEDHJECEL) == 0x18, "KPDEDHJECEL size mismatch");
static_assert(offsetof(KPDEDHJECEL, DPHNABJHCFI) == 0x10, "KPDEDHJECEL.DPHNABJHCFI offset mismatch");
UNITYSDK_DIAG_POP
