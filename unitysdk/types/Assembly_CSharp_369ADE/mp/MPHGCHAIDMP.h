#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MPHGCHAIDMP_CTOR_OFFSET UNITYSDK_OFFSET(0xCA9BC50)
#define MPHGCHAIDMP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCA9B680)
#define MPHGCHAIDMP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCA9B920)
#define MPHGCHAIDMP_AEDCHFJMKBM_OFFSET UNITYSDK_OFFSET(0xCA9B9C0)
#define MPHGCHAIDMP_NFDHENMGIBA_OFFSET UNITYSDK_OFFSET(0xCA9BA50)

namespace offsets {
struct MPHGCHAIDMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66015u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPHNABJHCFI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA9BC50u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCA9B680u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCA9B920u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_AEDCHFJMKBM = 0xCA9B9C0u;
    static constexpr ::std::uintptr_t kRva_NFDHENMGIBA = 0xCA9BA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPHGCHAIDMP_TypeDefinitionIndex = 66015u;
#pragma pack(push, 1)
class MPHGCHAIDMP : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::EPHAGINCKNI*>* DPHNABJHCFI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA9BC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPHGCHAIDMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPHGCHAIDMP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCA9B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPHGCHAIDMP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPHGCHAIDMP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCA9B920u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPHGCHAIDMP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPHGCHAIDMP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AEDCHFJMKBM = ::EPHAGINCKNI* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AEDCHFJMKBM { static constexpr ::std::uintptr_t rva = 0xCA9B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEDCHFJMKBM"; using Fn = Fn_AEDCHFJMKBM; };
    ::EPHAGINCKNI* AEDCHFJMKBM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPHGCHAIDMP_AEDCHFJMKBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EPHAGINCKNI* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPHGCHAIDMP_AEDCHFJMKBM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NFDHENMGIBA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFDHENMGIBA { static constexpr ::std::uintptr_t rva = 0xCA9BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFDHENMGIBA"; using Fn = Fn_NFDHENMGIBA; };
    ::System::Void NFDHENMGIBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPHGCHAIDMP_NFDHENMGIBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPHGCHAIDMP_NFDHENMGIBA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPHGCHAIDMP) == 0x18, "MPHGCHAIDMP size mismatch");
static_assert(offsetof(MPHGCHAIDMP, DPHNABJHCFI) == 0x10, "MPHGCHAIDMP.DPHNABJHCFI offset mismatch");
UNITYSDK_DIAG_POP
