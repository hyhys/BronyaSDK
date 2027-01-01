#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BPAICANEHBO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC9DFB0)
#define BPAICANEHBO_CONVERT_OFFSET UNITYSDK_OFFSET(0x1EC9DE60)
#define BPAICANEHBO_CONVERTBOXED_OFFSET UNITYSDK_OFFSET(0x1EC9DF80)

namespace offsets {
struct BPAICANEHBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45709u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC9DFB0u;
    static constexpr ::std::uintptr_t kRva_Convert = 0x1EC9DE60u;
    static constexpr int kSlot_Convert = 4;
    static constexpr ::std::uintptr_t kRva_ConvertBoxed = 0x1EC9DF80u;
    static constexpr int kSlot_ConvertBoxed = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPAICANEHBO_TypeDefinitionIndex = 45709u;
#pragma pack(push, 1)
class BPAICANEHBO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC9DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPAICANEHBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPAICANEHBO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Convert = ::System::Char (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_Convert { static constexpr ::std::uintptr_t rva = 0x1EC9DE60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Convert"; using Fn = Fn_Convert; };
    ::System::Char Convert(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPAICANEHBO_CONVERT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPAICANEHBO_CONVERT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Char CallVirtual_Convert(::RPG::GameCore::DynamicValue* a1) {
        return ::unitysdk::invoke_virtual<::System::Char>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ConvertBoxed = ::Il2CppObject* (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_ConvertBoxed { static constexpr ::std::uintptr_t rva = 0x1EC9DF80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ConvertBoxed"; using Fn = Fn_ConvertBoxed; };
    ::Il2CppObject* ConvertBoxed(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPAICANEHBO_CONVERTBOXED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPAICANEHBO_CONVERTBOXED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ConvertBoxed(::RPG::GameCore::DynamicValue* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPAICANEHBO) == 0x10, "BPAICANEHBO size mismatch");
UNITYSDK_DIAG_POP
