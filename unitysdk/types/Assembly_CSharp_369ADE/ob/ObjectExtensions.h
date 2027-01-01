#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_OBJECTEXTENSIONS_ISNULL_OFFSET UNITYSDK_OFFSET(0xEE29BB0)
#define RPG_CLIENT_OBJECTEXTENSIONS_ISNOTNULL_OFFSET UNITYSDK_OFFSET(0xEE29C10)
#define RPG_CLIENT_OBJECTEXTENSIONS_ISEQUALSNULL_OFFSET UNITYSDK_OFFSET(0xEE29C70)

namespace RPG::Client {
namespace offsets {
struct ObjectExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76085u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsNull = 0xEE29BB0u;
    static constexpr ::std::uintptr_t kRva_IsNotNull = 0xEE29C10u;
    static constexpr ::std::uintptr_t kRva_IsEqualsNull = 0xEE29C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectExtensions_TypeDefinitionIndex = 76085u;
#pragma pack(push, 1)
class ObjectExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsNull = ::System::Boolean (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_IsNull { static constexpr ::std::uintptr_t rva = 0xEE29BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNull"; using Fn = Fn_IsNull; };
    static ::System::Boolean IsNull(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OBJECTEXTENSIONS_ISNULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OBJECTEXTENSIONS_ISNULL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsNotNull = ::System::Boolean (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_IsNotNull { static constexpr ::std::uintptr_t rva = 0xEE29C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNotNull"; using Fn = Fn_IsNotNull; };
    static ::System::Boolean IsNotNull(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OBJECTEXTENSIONS_ISNOTNULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OBJECTEXTENSIONS_ISNOTNULL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEqualsNull = ::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsEqualsNull { static constexpr ::std::uintptr_t rva = 0xEE29C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEqualsNull"; using Fn = Fn_IsEqualsNull; };
    static ::System::Boolean IsEqualsNull(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OBJECTEXTENSIONS_ISEQUALSNULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OBJECTEXTENSIONS_ISEQUALSNULL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectExtensions) == 0x10, "ObjectExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
