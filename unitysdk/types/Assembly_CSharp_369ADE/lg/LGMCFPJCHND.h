#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LGMCFPJCHND_CTOR_OFFSET UNITYSDK_OFFSET(0xC691000)
#define LGMCFPJCHND_EVALUATE_OFFSET UNITYSDK_OFFSET(0xC691030)
#define LGMCFPJCHND_GAIPMAHIPDC_OFFSET UNITYSDK_OFFSET(0xC691080)

namespace offsets {
struct LGMCFPJCHND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56824u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC691000u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xC691030u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_GAIPMAHIPDC = 0xC691080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGMCFPJCHND_TypeDefinitionIndex = 56824u;
#pragma pack(push, 1)
class LGMCFPJCHND : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCompareDynamicValue*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC691000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByCompareDynamicValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMCFPJCHND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCompareDynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMCFPJCHND_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xC691030u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMCFPJCHND_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMCFPJCHND_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GAIPMAHIPDC = ::System::Boolean (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCompareDynamicValue*, const ::MethodInfo*);
    struct Hook_GAIPMAHIPDC { static constexpr ::std::uintptr_t rva = 0xC691080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAIPMAHIPDC"; using Fn = Fn_GAIPMAHIPDC; };
    static ::System::Boolean GAIPMAHIPDC(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByCompareDynamicValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMCFPJCHND_GAIPMAHIPDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCompareDynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMCFPJCHND_GAIPMAHIPDC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
