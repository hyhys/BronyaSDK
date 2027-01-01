#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNHEPGLMAFE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6CB900)
#define JNHEPGLMAFE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E6CB9F0)
#define JNHEPGLMAFE_GET_RANDSERVICE_OFFSET UNITYSDK_OFFSET(0x1E6CBA40)
#define JNHEPGLMAFE_SET_RANDSERVICE_OFFSET UNITYSDK_OFFSET(0x1E6CBA50)
#define JNHEPGLMAFE_GHDIJCNKKOM_OFFSET UNITYSDK_OFFSET(0x1E6CBA60)
#define JNHEPGLMAFE_HEHPJOPCKBM_OFFSET UNITYSDK_OFFSET(0x1E6CBA70)

namespace offsets {
struct JNHEPGLMAFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38778u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RandService_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_BHKMDAJAFFA = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_GDIIGDJODON = 0x28u;
    static constexpr ::std::size_t kField_PBNPPMGEGAF = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6CB900u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E6CB9F0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_get_RandService = 0x1E6CBA40u;
    static constexpr ::std::uintptr_t kRva_set_RandService = 0x1E6CBA50u;
    static constexpr ::std::uintptr_t kRva_GHDIJCNKKOM = 0x1E6CBA60u;
    static constexpr ::std::uintptr_t kRva_HEHPJOPCKBM = 0x1E6CBA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNHEPGLMAFE_TypeDefinitionIndex = 38778u;
#pragma pack(push, 1)
class JNHEPGLMAFE : public ::Il2CppObject {
public:
    ::OCCHJLMKMFL* m_RandService_k_u_BackingField; // 0x10
    ::NNGOGBHIAFI* BHKMDAJAFFA; // 0x18
    ::FPBFICAFCDO* EEFMDEHLLFI; // 0x20
    ::System::Int32 GDIIGDJODON; // 0x28
    ::System::Int32 PBNPPMGEGAF; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NNGOGBHIAFI*, ::FPBFICAFCDO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6CB900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NNGOGBHIAFI* a1, ::FPBFICAFCDO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNHEPGLMAFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNGOGBHIAFI*, ::FPBFICAFCDO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNHEPGLMAFE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E6CB9F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNHEPGLMAFE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNHEPGLMAFE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_RandService = ::OCCHJLMKMFL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RandService { static constexpr ::std::uintptr_t rva = 0x1E6CBA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RandService"; using Fn = Fn_get_RandService; };
    ::OCCHJLMKMFL* get_RandService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNHEPGLMAFE_GET_RANDSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OCCHJLMKMFL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNHEPGLMAFE_GET_RANDSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RandService = ::System::Void (*)(void*, ::OCCHJLMKMFL*, const ::MethodInfo*);
    struct Hook_set_RandService { static constexpr ::std::uintptr_t rva = 0x1E6CBA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RandService"; using Fn = Fn_set_RandService; };
    ::System::Void set_RandService(::OCCHJLMKMFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNHEPGLMAFE_SET_RANDSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCCHJLMKMFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNHEPGLMAFE_SET_RANDSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHDIJCNKKOM = ::FPBFICAFCDO* (*)(void*, const ::MethodInfo*);
    struct Hook_GHDIJCNKKOM { static constexpr ::std::uintptr_t rva = 0x1E6CBA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHDIJCNKKOM"; using Fn = Fn_GHDIJCNKKOM; };
    ::FPBFICAFCDO* GHDIJCNKKOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNHEPGLMAFE_GHDIJCNKKOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FPBFICAFCDO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNHEPGLMAFE_GHDIJCNKKOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HEHPJOPCKBM = ::NNGOGBHIAFI* (*)(void*, const ::MethodInfo*);
    struct Hook_HEHPJOPCKBM { static constexpr ::std::uintptr_t rva = 0x1E6CBA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEHPJOPCKBM"; using Fn = Fn_HEHPJOPCKBM; };
    ::NNGOGBHIAFI* HEHPJOPCKBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNHEPGLMAFE_HEHPJOPCKBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NNGOGBHIAFI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNHEPGLMAFE_HEHPJOPCKBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNHEPGLMAFE) == 0x30, "JNHEPGLMAFE size mismatch");
static_assert(offsetof(JNHEPGLMAFE, m_RandService_k_u_BackingField) == 0x10, "JNHEPGLMAFE.m_RandService_k_u_BackingField offset mismatch");
static_assert(offsetof(JNHEPGLMAFE, BHKMDAJAFFA) == 0x18, "JNHEPGLMAFE.BHKMDAJAFFA offset mismatch");
static_assert(offsetof(JNHEPGLMAFE, EEFMDEHLLFI) == 0x20, "JNHEPGLMAFE.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(JNHEPGLMAFE, GDIIGDJODON) == 0x28, "JNHEPGLMAFE.GDIIGDJODON offset mismatch");
static_assert(offsetof(JNHEPGLMAFE, PBNPPMGEGAF) == 0x2C, "JNHEPGLMAFE.PBNPPMGEGAF offset mismatch");
UNITYSDK_DIAG_POP
