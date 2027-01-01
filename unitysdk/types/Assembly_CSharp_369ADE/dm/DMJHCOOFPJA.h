#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMJHCOOFPJA_CTOR_OFFSET UNITYSDK_OFFSET(0x11CC3430)
#define DMJHCOOFPJA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x11CC3460)
#define DMJHCOOFPJA_EDNJAFJEPJF_OFFSET UNITYSDK_OFFSET(0x11CC3500)
#define DMJHCOOFPJA_NDBOOAEKNMC_OFFSET UNITYSDK_OFFSET(0x11CC3560)

namespace offsets {
struct DMJHCOOFPJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60786u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11CC3430u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x11CC3460u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_EDNJAFJEPJF = 0x11CC3500u;
    static constexpr int kSlot_EDNJAFJEPJF = 11;
    static constexpr ::std::uintptr_t kRva_NDBOOAEKNMC = 0x11CC3560u;
    static constexpr int kSlot_NDBOOAEKNMC = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMJHCOOFPJA_TypeDefinitionIndex = 60786u;
#pragma pack(push, 1)
class DMJHCOOFPJA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ResetLocalPlayerLookAtTargets*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11CC3430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ResetLocalPlayerLookAtTargets* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJHCOOFPJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ResetLocalPlayerLookAtTargets*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJHCOOFPJA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x11CC3460u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJHCOOFPJA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJHCOOFPJA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EDNJAFJEPJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDNJAFJEPJF { static constexpr ::std::uintptr_t rva = 0x11CC3500u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EDNJAFJEPJF"; using Fn = Fn_EDNJAFJEPJF; };
    ::System::Void EDNJAFJEPJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJHCOOFPJA_EDNJAFJEPJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJHCOOFPJA_EDNJAFJEPJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EDNJAFJEPJF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_NDBOOAEKNMC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NDBOOAEKNMC { static constexpr ::std::uintptr_t rva = 0x11CC3560u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NDBOOAEKNMC"; using Fn = Fn_NDBOOAEKNMC; };
    ::System::Boolean NDBOOAEKNMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJHCOOFPJA_NDBOOAEKNMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJHCOOFPJA_NDBOOAEKNMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NDBOOAEKNMC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
