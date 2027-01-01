#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KFHHLFDEOGK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC31CA00)
#define KFHHLFDEOGK_IBCLLIJNJIB_OFFSET UNITYSDK_OFFSET(0xC31CA40)
#define KFHHLFDEOGK_IBBEEFBALIH_OFFSET UNITYSDK_OFFSET(0xC31CBB0)
#define KFHHLFDEOGK_MJEGFOMAOFH_OFFSET UNITYSDK_OFFSET(0xC31CB00)

namespace offsets {
struct KFHHLFDEOGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69219u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC31CA00u;
    static constexpr ::std::uintptr_t kRva_IBCLLIJNJIB = 0xC31CA40u;
    static constexpr ::std::uintptr_t kRva_IBBEEFBALIH = 0xC31CBB0u;
    static constexpr ::std::uintptr_t kRva_MJEGFOMAOFH = 0xC31CB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFHHLFDEOGK_TypeDefinitionIndex = 69219u;
#pragma pack(push, 1)
class KFHHLFDEOGK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KPJGDHLENIP = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC31CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    static ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFHHLFDEOGK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFHHLFDEOGK_KPJGDHLENIP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IBCLLIJNJIB = ::System::Boolean (*)(::Il2CppList<::RPG::GameCore::ChronicleCustomShowCondition*>*, const ::MethodInfo*);
    struct Hook_IBCLLIJNJIB { static constexpr ::std::uintptr_t rva = 0xC31CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBCLLIJNJIB"; using Fn = Fn_IBCLLIJNJIB; };
    static ::System::Boolean IBCLLIJNJIB(::Il2CppList<::RPG::GameCore::ChronicleCustomShowCondition*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFHHLFDEOGK_IBCLLIJNJIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppList<::RPG::GameCore::ChronicleCustomShowCondition*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFHHLFDEOGK_IBCLLIJNJIB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IBBEEFBALIH = ::System::Boolean (*)(::RPG::GameCore::ChronicleCustomShowCondition*, const ::MethodInfo*);
    struct Hook_IBBEEFBALIH { static constexpr ::std::uintptr_t rva = 0xC31CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBBEEFBALIH"; using Fn = Fn_IBBEEFBALIH; };
    static ::System::Boolean IBBEEFBALIH(::RPG::GameCore::ChronicleCustomShowCondition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFHHLFDEOGK_IBBEEFBALIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ChronicleCustomShowCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFHHLFDEOGK_IBBEEFBALIH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MJEGFOMAOFH = ::System::Boolean (*)(::RPG::GameCore::ChronicleCustomShowConditionType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MJEGFOMAOFH { static constexpr ::std::uintptr_t rva = 0xC31CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJEGFOMAOFH"; using Fn = Fn_MJEGFOMAOFH; };
    static ::System::Boolean MJEGFOMAOFH(::RPG::GameCore::ChronicleCustomShowConditionType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFHHLFDEOGK_MJEGFOMAOFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ChronicleCustomShowConditionType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFHHLFDEOGK_MJEGFOMAOFH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFHHLFDEOGK) == 0x10, "KFHHLFDEOGK size mismatch");
UNITYSDK_DIAG_POP
