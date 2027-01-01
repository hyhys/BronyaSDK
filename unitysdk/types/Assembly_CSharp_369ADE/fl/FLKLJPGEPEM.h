#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FLKLJPGEPEM_CTOR_OFFSET UNITYSDK_OFFSET(0x172A0090)
#define FLKLJPGEPEM_EVALUATE_OFFSET UNITYSDK_OFFSET(0x172A00C0)

namespace offsets {
struct FLKLJPGEPEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54313u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172A0090u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x172A00C0u;
    static constexpr int kSlot_Evaluate = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLKLJPGEPEM_TypeDefinitionIndex = 54313u;
#pragma pack(push, 1)
class FLKLJPGEPEM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RA_ByContainEntityTag*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172A0090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RA_ByContainEntityTag* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLJPGEPEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RA_ByContainEntityTag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLJPGEPEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x172A00C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLJPGEPEM_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLJPGEPEM_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
