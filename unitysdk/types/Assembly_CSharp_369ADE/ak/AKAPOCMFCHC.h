#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKAPOCMFCHC_CTOR_OFFSET UNITYSDK_OFFSET(0x16D1F2F0)
#define AKAPOCMFCHC_GMFKAFLHKPG_OFFSET UNITYSDK_OFFSET(0x16D1F180)
#define AKAPOCMFCHC_CLEAR_OFFSET UNITYSDK_OFFSET(0x16D1F280)
#define AKAPOCMFCHC_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x16D1F230)
#define AKAPOCMFCHC_GET_CARD_OFFSET UNITYSDK_OFFSET(0x16D1F2D0)
#define AKAPOCMFCHC_SET_CARD_OFFSET UNITYSDK_OFFSET(0x16D1F2E0)

namespace offsets {
struct AKAPOCMFCHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85251u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Card_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D1F2F0u;
    static constexpr ::std::uintptr_t kRva_GMFKAFLHKPG = 0x16D1F180u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x16D1F280u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x16D1F230u;
    static constexpr ::std::uintptr_t kRva_get_Card = 0x16D1F2D0u;
    static constexpr ::std::uintptr_t kRva_set_Card = 0x16D1F2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKAPOCMFCHC_TypeDefinitionIndex = 85251u;
#pragma pack(push, 1)
class AKAPOCMFCHC : public ::Il2CppObject {
public:
    ::BJHMBGLPOLB* m_Card_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D1F2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAPOCMFCHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAPOCMFCHC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GMFKAFLHKPG = ::AKAPOCMFCHC* (*)(::BJHMBGLPOLB*, const ::MethodInfo*);
    struct Hook_GMFKAFLHKPG { static constexpr ::std::uintptr_t rva = 0x16D1F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMFKAFLHKPG"; using Fn = Fn_GMFKAFLHKPG; };
    static ::AKAPOCMFCHC* GMFKAFLHKPG(::BJHMBGLPOLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAPOCMFCHC_GMFKAFLHKPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AKAPOCMFCHC* (*)(::BJHMBGLPOLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAPOCMFCHC_GMFKAFLHKPG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x16D1F280u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAPOCMFCHC_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAPOCMFCHC_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::BJHMBGLPOLB*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x16D1F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::BJHMBGLPOLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAPOCMFCHC_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BJHMBGLPOLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAPOCMFCHC_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Card = ::BJHMBGLPOLB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Card { static constexpr ::std::uintptr_t rva = 0x16D1F2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Card"; using Fn = Fn_get_Card; };
    ::BJHMBGLPOLB* get_Card(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAPOCMFCHC_GET_CARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BJHMBGLPOLB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAPOCMFCHC_GET_CARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Card = ::System::Void (*)(void*, ::BJHMBGLPOLB*, const ::MethodInfo*);
    struct Hook_set_Card { static constexpr ::std::uintptr_t rva = 0x16D1F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Card"; using Fn = Fn_set_Card; };
    ::System::Void set_Card(::BJHMBGLPOLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAPOCMFCHC_SET_CARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BJHMBGLPOLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAPOCMFCHC_SET_CARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKAPOCMFCHC) == 0x18, "AKAPOCMFCHC size mismatch");
static_assert(offsetof(AKAPOCMFCHC, m_Card_k_u_BackingField) == 0x10, "AKAPOCMFCHC.m_Card_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
