#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNPKOMDCIHE_CTOR_OFFSET UNITYSDK_OFFSET(0x173069A0)
#define FNPKOMDCIHE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x173069D0)
#define FNPKOMDCIHE_OCGLBHOILBJ_OFFSET UNITYSDK_OFFSET(0x17306E50)

namespace offsets {
struct FNPKOMDCIHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55095u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173069A0u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x173069D0u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_OCGLBHOILBJ = 0x17306E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNPKOMDCIHE_TypeDefinitionIndex = 55095u;
#pragma pack(push, 1)
class FNPKOMDCIHE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::PMDAHIHMGFG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173069A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::PMDAHIHMGFG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNPKOMDCIHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::PMDAHIHMGFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNPKOMDCIHE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x173069D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNPKOMDCIHE_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNPKOMDCIHE_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OCGLBHOILBJ = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OCGLBHOILBJ { static constexpr ::std::uintptr_t rva = 0x17306E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCGLBHOILBJ"; using Fn = Fn_OCGLBHOILBJ; };
    ::System::Boolean OCGLBHOILBJ(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNPKOMDCIHE_OCGLBHOILBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNPKOMDCIHE_OCGLBHOILBJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
