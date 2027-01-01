#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNAIBJPONCC_CTOR_OFFSET UNITYSDK_OFFSET(0x172D2BA0)
#define FNAIBJPONCC_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x172D2BB0)
#define FNAIBJPONCC_KEOKEELBKHI_OFFSET UNITYSDK_OFFSET(0x172D2CE0)
#define FNAIBJPONCC_MNJOCIFNCFK_OFFSET UNITYSDK_OFFSET(0x172D2F10)
#define FNAIBJPONCC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x172D3140)

namespace offsets {
struct FNAIBJPONCC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61683u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADPIPGEDKOH = 0x10u;
    static constexpr ::std::size_t kField_NHDIHIPANIG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172D2BA0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x172D2BB0u;
    static constexpr ::std::uintptr_t kRva_KEOKEELBKHI = 0x172D2CE0u;
    static constexpr int kSlot_KEOKEELBKHI = 5;
    static constexpr ::std::uintptr_t kRva_MNJOCIFNCFK = 0x172D2F10u;
    static constexpr int kSlot_MNJOCIFNCFK = 4;
    static constexpr ::std::uintptr_t kRva_ToString = 0x172D3140u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNAIBJPONCC_TypeDefinitionIndex = 61683u;
#pragma pack(push, 1)
class FNAIBJPONCC : public ::Il2CppObject {
public:
    ::BCNPLNBLPPN* ADPIPGEDKOH; // 0x10
    ::RPG::Client::IAssetOperation* NHDIHIPANIG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BCNPLNBLPPN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172D2BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BCNPLNBLPPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNAIBJPONCC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCNPLNBLPPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNAIBJPONCC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x172D2BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNAIBJPONCC_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNAIBJPONCC_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KEOKEELBKHI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KEOKEELBKHI { static constexpr ::std::uintptr_t rva = 0x172D2CE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KEOKEELBKHI"; using Fn = Fn_KEOKEELBKHI; };
    ::System::Boolean KEOKEELBKHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNAIBJPONCC_KEOKEELBKHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNAIBJPONCC_KEOKEELBKHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KEOKEELBKHI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MNJOCIFNCFK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MNJOCIFNCFK { static constexpr ::std::uintptr_t rva = 0x172D2F10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MNJOCIFNCFK"; using Fn = Fn_MNJOCIFNCFK; };
    ::System::Boolean MNJOCIFNCFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNAIBJPONCC_MNJOCIFNCFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNAIBJPONCC_MNJOCIFNCFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MNJOCIFNCFK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x172D3140u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNAIBJPONCC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNAIBJPONCC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNAIBJPONCC) == 0x20, "FNAIBJPONCC size mismatch");
static_assert(offsetof(FNAIBJPONCC, ADPIPGEDKOH) == 0x10, "FNAIBJPONCC.ADPIPGEDKOH offset mismatch");
static_assert(offsetof(FNAIBJPONCC, NHDIHIPANIG) == 0x18, "FNAIBJPONCC.NHDIHIPANIG offset mismatch");
UNITYSDK_DIAG_POP
