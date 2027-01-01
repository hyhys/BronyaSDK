#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DINCBCBCKPM_CTOR_OFFSET UNITYSDK_OFFSET(0x20DF8BE0)
#define DINCBCBCKPM_GET_DURATIONSELECTOR_OFFSET UNITYSDK_OFFSET(0x20DF8C60)
#define DINCBCBCKPM_GET_ONTICK_OFFSET UNITYSDK_OFFSET(0x20DF8C70)
#define DINCBCBCKPM_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0x20DF8C80)

namespace offsets {
struct DINCBCBCKPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45920u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DurationSelector_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OnTick_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DF8BE0u;
    static constexpr ::std::uintptr_t kRva_get_DurationSelector = 0x20DF8C60u;
    static constexpr ::std::uintptr_t kRva_get_OnTick = 0x20DF8C70u;
    static constexpr ::std::uintptr_t kRva_MAMEOAJHLIH = 0x20DF8C80u;
    static constexpr int kSlot_MAMEOAJHLIH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DINCBCBCKPM_TypeDefinitionIndex = 45920u;
#pragma pack(push, 1)
class DINCBCBCKPM : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass7_0 = ::DINCBCBCKPM__u_u_c_u_DisplayClass7_0;
    ::Il2CppObject* m_DurationSelector_k_u_BackingField; // 0x10
    ::Il2CppObject* m_OnTick_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DF8BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DINCBCBCKPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DINCBCBCKPM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_DurationSelector = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DurationSelector { static constexpr ::std::uintptr_t rva = 0x20DF8C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DurationSelector"; using Fn = Fn_get_DurationSelector; };
    ::Il2CppObject* get_DurationSelector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DINCBCBCKPM_GET_DURATIONSELECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DINCBCBCKPM_GET_DURATIONSELECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnTick = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnTick { static constexpr ::std::uintptr_t rva = 0x20DF8C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnTick"; using Fn = Fn_get_OnTick; };
    ::Il2CppObject* get_OnTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DINCBCBCKPM_GET_ONTICK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DINCBCBCKPM_GET_ONTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAMEOAJHLIH = ::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*);
    struct Hook_MAMEOAJHLIH { static constexpr ::std::uintptr_t rva = 0x20DF8C80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MAMEOAJHLIH"; using Fn = Fn_MAMEOAJHLIH; };
    ::DEIPGFGBEMG* MAMEOAJHLIH(::APKEHKECEMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DINCBCBCKPM_MAMEOAJHLIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DINCBCBCKPM_MAMEOAJHLIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::DEIPGFGBEMG* CallVirtual_MAMEOAJHLIH(::APKEHKECEMJ* a1) {
        return ::unitysdk::invoke_virtual<::DEIPGFGBEMG*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DINCBCBCKPM) == 0x20, "DINCBCBCKPM size mismatch");
static_assert(offsetof(DINCBCBCKPM, m_DurationSelector_k_u_BackingField) == 0x10, "DINCBCBCKPM.m_DurationSelector_k_u_BackingField offset mismatch");
static_assert(offsetof(DINCBCBCKPM, m_OnTick_k_u_BackingField) == 0x18, "DINCBCBCKPM.m_OnTick_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
