#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NGHNCPOMCDD_CTOR_OFFSET UNITYSDK_OFFSET(0xCC2AAB0)
#define NGHNCPOMCDD_CCTOR_OFFSET UNITYSDK_OFFSET(0xCC2AD60)
#define NGHNCPOMCDD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCC2AAE0)
#define NGHNCPOMCDD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCC2ACB0)
#define NGHNCPOMCDD_TICK_OFFSET UNITYSDK_OFFSET(0xCC2AD00)

namespace offsets {
struct NGHNCPOMCDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54361u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPOJGPNDPMD = 0x28u;
    static constexpr ::std::uint32_t kStatic_DJFABCJPEHG = 0x95F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC2AAB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCC2AD60u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCC2AAE0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCC2ACB0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCC2AD00u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGHNCPOMCDD_TypeDefinitionIndex = 54361u;
#pragma pack(push, 1)
class NGHNCPOMCDD : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::NGFHCJIAOLH* DPOJGPNDPMD; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_DJFABCJPEHG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(NGHNCPOMCDD_TypeDefinitionIndex, 0x95F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::LNLOANLHMAA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC2AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::LNLOANLHMAA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHNCPOMCDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::LNLOANLHMAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHNCPOMCDD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCC2AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHNCPOMCDD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHNCPOMCDD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCC2AAE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHNCPOMCDD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHNCPOMCDD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCC2ACB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHNCPOMCDD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHNCPOMCDD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCC2AD00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHNCPOMCDD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHNCPOMCDD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGHNCPOMCDD) == 0x30, "NGHNCPOMCDD size mismatch");
static_assert(offsetof(NGHNCPOMCDD, DPOJGPNDPMD) == 0x28, "NGHNCPOMCDD.DPOJGPNDPMD offset mismatch");
UNITYSDK_DIAG_POP
