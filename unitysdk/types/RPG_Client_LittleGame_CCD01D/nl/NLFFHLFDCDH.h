#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NLFFHLFDCDH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E984570)
#define NLFFHLFDCDH_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1E983E10)
#define NLFFHLFDCDH_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1E983FB0)
#define NLFFHLFDCDH_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E983FF0)
#define NLFFHLFDCDH_NKJJLMFDPHA_OFFSET UNITYSDK_OFFSET(0x1E984070)
#define NLFFHLFDCDH_DJGPCNFPPOA_OFFSET UNITYSDK_OFFSET(0x1E984230)
#define NLFFHLFDCDH_KPGLLKILGDE_OFFSET UNITYSDK_OFFSET(0x1E9843C0)

namespace offsets {
struct NLFFHLFDCDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44946u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KOAMMIGEDJI = 0x10u;
    static constexpr ::std::size_t kField_GHAIGFIPPDG = 0x18u;
    static constexpr ::std::size_t kField_OBMFBLPEMPI = 0x20u;
    static constexpr ::std::size_t kField_OHEPCONLDEC = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E984570u;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1E983E10u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1E983FB0u;
    static constexpr int kSlot_OnRecycle = 5;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E983FF0u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_NKJJLMFDPHA = 0x1E984070u;
    static constexpr ::std::uintptr_t kRva_DJGPCNFPPOA = 0x1E984230u;
    static constexpr ::std::uintptr_t kRva_KPGLLKILGDE = 0x1E9843C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLFFHLFDCDH_TypeDefinitionIndex = 44946u;
#pragma pack(push, 1)
class NLFFHLFDCDH : public ::Il2CppObject {
public:
    ::Il2CppObject* KOAMMIGEDJI; // 0x10
    ::RPG::GameCore::FiveDimRIStateEmissionAction* GHAIGFIPPDG; // 0x18
    ::System::Boolean OBMFBLPEMPI; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single OHEPCONLDEC; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E984570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLFFHLFDCDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLFFHLFDCDH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1E983E10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLFFHLFDCDH_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLFFHLFDCDH_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1E983FB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLFFHLFDCDH_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLFFHLFDCDH_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E983FF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLFFHLFDCDH_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLFFHLFDCDH_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NKJJLMFDPHA = ::System::Boolean (*)(void*, ::System::String*, ::RPG::Client::LittleGame::FiveDim::RIStateSetReason, const ::MethodInfo*);
    struct Hook_NKJJLMFDPHA { static constexpr ::std::uintptr_t rva = 0x1E984070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKJJLMFDPHA"; using Fn = Fn_NKJJLMFDPHA; };
    ::System::Boolean NKJJLMFDPHA(::System::String* a1, ::RPG::Client::LittleGame::FiveDim::RIStateSetReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLFFHLFDCDH_NKJJLMFDPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::RPG::Client::LittleGame::FiveDim::RIStateSetReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLFFHLFDCDH_NKJJLMFDPHA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DJGPCNFPPOA = ::System::Boolean (*)(void*, ::System::String*, ::RPG::Client::LittleGame::FiveDim::RIStateSetReason, const ::MethodInfo*);
    struct Hook_DJGPCNFPPOA { static constexpr ::std::uintptr_t rva = 0x1E984230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJGPCNFPPOA"; using Fn = Fn_DJGPCNFPPOA; };
    ::System::Boolean DJGPCNFPPOA(::System::String* a1, ::RPG::Client::LittleGame::FiveDim::RIStateSetReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLFFHLFDCDH_DJGPCNFPPOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::RPG::Client::LittleGame::FiveDim::RIStateSetReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLFFHLFDCDH_DJGPCNFPPOA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KPGLLKILGDE = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_KPGLLKILGDE { static constexpr ::std::uintptr_t rva = 0x1E9843C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPGLLKILGDE"; using Fn = Fn_KPGLLKILGDE; };
    ::System::Void KPGLLKILGDE(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLFFHLFDCDH_KPGLLKILGDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLFFHLFDCDH_KPGLLKILGDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLFFHLFDCDH) == 0x28, "NLFFHLFDCDH size mismatch");
static_assert(offsetof(NLFFHLFDCDH, KOAMMIGEDJI) == 0x10, "NLFFHLFDCDH.KOAMMIGEDJI offset mismatch");
static_assert(offsetof(NLFFHLFDCDH, GHAIGFIPPDG) == 0x18, "NLFFHLFDCDH.GHAIGFIPPDG offset mismatch");
static_assert(offsetof(NLFFHLFDCDH, OBMFBLPEMPI) == 0x20, "NLFFHLFDCDH.OBMFBLPEMPI offset mismatch");
static_assert(offsetof(NLFFHLFDCDH, OHEPCONLDEC) == 0x24, "NLFFHLFDCDH.OHEPCONLDEC offset mismatch");
UNITYSDK_DIAG_POP
