#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IJNBFJJHKPG_CTOR_OFFSET UNITYSDK_OFFSET(0xBE0EE10)
#define IJNBFJJHKPG_DINPFDEJOPB_OFFSET UNITYSDK_OFFSET(0xBE0E780)
#define IJNBFJJHKPG_PECLGBDGJOI_OFFSET UNITYSDK_OFFSET(0xBE0E830)
#define IJNBFJJHKPG_OJLHOKGPGNB_OFFSET UNITYSDK_OFFSET(0xBE0E8E0)
#define IJNBFJJHKPG_CHBGFBCNAHK_OFFSET UNITYSDK_OFFSET(0xBE0E9A0)
#define IJNBFJJHKPG_OGMJLKNDKOD_OFFSET UNITYSDK_OFFSET(0xBE0EA50)

namespace offsets {
struct IJNBFJJHKPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73895u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KFJPEAGADMO = 0x10u;
    static constexpr ::std::size_t kField_KOGDBMOCMME = 0x18u;
    static constexpr ::std::size_t kField_OABMIBCBAKF = 0x20u;
    static constexpr ::std::size_t kField_HBLBDGKJLCG = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE0EE10u;
    static constexpr ::std::uintptr_t kRva_DINPFDEJOPB = 0xBE0E780u;
    static constexpr ::std::uintptr_t kRva_PECLGBDGJOI = 0xBE0E830u;
    static constexpr ::std::uintptr_t kRva_OJLHOKGPGNB = 0xBE0E8E0u;
    static constexpr ::std::uintptr_t kRva_CHBGFBCNAHK = 0xBE0E9A0u;
    static constexpr ::std::uintptr_t kRva_OGMJLKNDKOD = 0xBE0EA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJNBFJJHKPG_TypeDefinitionIndex = 73895u;
#pragma pack(push, 1)
class IJNBFJJHKPG : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* KFJPEAGADMO; // 0x10
    ::UnityEngine::Transform* KOGDBMOCMME; // 0x18
    ::UnityEngine::Vector3 OABMIBCBAKF; // 0x20
    ::UnityEngine::Vector3 HBLBDGKJLCG; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE0EE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNBFJJHKPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNBFJJHKPG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DINPFDEJOPB = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_DINPFDEJOPB { static constexpr ::std::uintptr_t rva = 0xBE0E780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DINPFDEJOPB"; using Fn = Fn_DINPFDEJOPB; };
    ::UnityEngine::Vector3 DINPFDEJOPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNBFJJHKPG_DINPFDEJOPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNBFJJHKPG_DINPFDEJOPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PECLGBDGJOI = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PECLGBDGJOI { static constexpr ::std::uintptr_t rva = 0xBE0E830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PECLGBDGJOI"; using Fn = Fn_PECLGBDGJOI; };
    ::System::Void PECLGBDGJOI(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNBFJJHKPG_PECLGBDGJOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNBFJJHKPG_PECLGBDGJOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJLHOKGPGNB = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_OJLHOKGPGNB { static constexpr ::std::uintptr_t rva = 0xBE0E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJLHOKGPGNB"; using Fn = Fn_OJLHOKGPGNB; };
    ::UnityEngine::Vector3 OJLHOKGPGNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNBFJJHKPG_OJLHOKGPGNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNBFJJHKPG_OJLHOKGPGNB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CHBGFBCNAHK = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CHBGFBCNAHK { static constexpr ::std::uintptr_t rva = 0xBE0E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHBGFBCNAHK"; using Fn = Fn_CHBGFBCNAHK; };
    ::System::Void CHBGFBCNAHK(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNBFJJHKPG_CHBGFBCNAHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNBFJJHKPG_CHBGFBCNAHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OGMJLKNDKOD = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_OGMJLKNDKOD { static constexpr ::std::uintptr_t rva = 0xBE0EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGMJLKNDKOD"; using Fn = Fn_OGMJLKNDKOD; };
    ::UnityEngine::Vector3 OGMJLKNDKOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNBFJJHKPG_OGMJLKNDKOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNBFJJHKPG_OGMJLKNDKOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJNBFJJHKPG) == 0x38, "IJNBFJJHKPG size mismatch");
static_assert(offsetof(IJNBFJJHKPG, KFJPEAGADMO) == 0x10, "IJNBFJJHKPG.KFJPEAGADMO offset mismatch");
static_assert(offsetof(IJNBFJJHKPG, KOGDBMOCMME) == 0x18, "IJNBFJJHKPG.KOGDBMOCMME offset mismatch");
static_assert(offsetof(IJNBFJJHKPG, OABMIBCBAKF) == 0x20, "IJNBFJJHKPG.OABMIBCBAKF offset mismatch");
static_assert(offsetof(IJNBFJJHKPG, HBLBDGKJLCG) == 0x2C, "IJNBFJJHKPG.HBLBDGKJLCG offset mismatch");
UNITYSDK_DIAG_POP
