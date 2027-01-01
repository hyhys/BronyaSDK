#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PIMKFFDFPOA_CTOR_OFFSET UNITYSDK_OFFSET(0xD3B68F0)
#define PIMKFFDFPOA_EVALUATE_OFFSET UNITYSDK_OFFSET(0xD3B6920)
#define PIMKFFDFPOA_PICOOGCCFGD_OFFSET UNITYSDK_OFFSET(0xD3B6AD0)

namespace offsets {
struct PIMKFFDFPOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55628u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3B68F0u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xD3B6920u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_PICOOGCCFGD = 0xD3B6AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIMKFFDFPOA_TypeDefinitionIndex = 55628u;
#pragma pack(push, 1)
class PIMKFFDFPOA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::NMMMDIEGLEI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3B68F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::NMMMDIEGLEI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMKFFDFPOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::NMMMDIEGLEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMKFFDFPOA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xD3B6920u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMKFFDFPOA_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMKFFDFPOA_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PICOOGCCFGD = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PICOOGCCFGD { static constexpr ::std::uintptr_t rva = 0xD3B6AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PICOOGCCFGD"; using Fn = Fn_PICOOGCCFGD; };
    ::System::Boolean PICOOGCCFGD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMKFFDFPOA_PICOOGCCFGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMKFFDFPOA_PICOOGCCFGD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
