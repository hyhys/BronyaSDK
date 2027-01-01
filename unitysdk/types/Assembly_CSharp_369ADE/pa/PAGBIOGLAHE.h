#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define PAGBIOGLAHE_CTOR_OFFSET UNITYSDK_OFFSET(0xD0D8570)
#define PAGBIOGLAHE_APPLY_OFFSET UNITYSDK_OFFSET(0xD0D8580)
#define PAGBIOGLAHE_COMBINE_OFFSET UNITYSDK_OFFSET(0xD0D85D0)
#define PAGBIOGLAHE_RESET_OFFSET UNITYSDK_OFFSET(0xD0D8630)

namespace offsets {
struct PAGBIOGLAHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65325u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIKAPJELHNK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0D8570u;
    static constexpr ::std::uintptr_t kRva_Apply = 0xD0D8580u;
    static constexpr int kSlot_Apply = 4;
    static constexpr ::std::uintptr_t kRva_Combine = 0xD0D85D0u;
    static constexpr int kSlot_Combine = 5;
    static constexpr ::std::uintptr_t kRva_Reset = 0xD0D8630u;
    static constexpr int kSlot_Reset = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAGBIOGLAHE_TypeDefinitionIndex = 65325u;
#pragma pack(push, 1)
class PAGBIOGLAHE : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint AIKAPJELHNK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0D8570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAGBIOGLAHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAGBIOGLAHE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Apply = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0xD0D8580u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::RPG::GameCore::FixPoint Apply(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAGBIOGLAHE_APPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAGBIOGLAHE_APPLY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_Apply(::RPG::GameCore::FixPoint a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Combine = ::Il2CppObject* (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_Combine { static constexpr ::std::uintptr_t rva = 0xD0D85D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Combine"; using Fn = Fn_Combine; };
    ::Il2CppObject* Combine(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAGBIOGLAHE_COMBINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAGBIOGLAHE_COMBINE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Combine(::RPG::GameCore::FixPoint a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xD0D8630u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAGBIOGLAHE_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAGBIOGLAHE_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAGBIOGLAHE) == 0x18, "PAGBIOGLAHE size mismatch");
static_assert(offsetof(PAGBIOGLAHE, AIKAPJELHNK) == 0x10, "PAGBIOGLAHE.AIKAPJELHNK offset mismatch");
UNITYSDK_DIAG_POP
