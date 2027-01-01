#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EKKAKHININL_FBHHGMHOCLA_OFFSET UNITYSDK_OFFSET(0x16F13550)
#define EKKAKHININL_AIJHHGPIBJG_OFFSET UNITYSDK_OFFSET(0x16F13F00)

namespace offsets {
struct EKKAKHININL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55139u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FBHHGMHOCLA = 0x16F13550u;
    static constexpr ::std::uintptr_t kRva_AIJHHGPIBJG = 0x16F13F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKKAKHININL_TypeDefinitionIndex = 55139u;
#pragma pack(push, 1)
class EKKAKHININL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FBHHGMHOCLA = ::System::Boolean (*)(::RPG::GameCore::TaskContext*, ::System::Boolean, ::RPG::GameCore::DynamicString*, ::System::Boolean, ::RPG::GameCore::DynamicString*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_FBHHGMHOCLA { static constexpr ::std::uintptr_t rva = 0x16F13550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBHHGMHOCLA"; using Fn = Fn_FBHHGMHOCLA; };
    static ::System::Boolean FBHHGMHOCLA(::RPG::GameCore::TaskContext* a1, ::System::Boolean a2, ::RPG::GameCore::DynamicString* a3, ::System::Boolean a4, ::RPG::GameCore::DynamicString* a5, ::System::UInt32* a6, ::System::UInt32* a7, ::System::UInt32* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKKAKHININL_FBHHGMHOCLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::TaskContext*, ::System::Boolean, ::RPG::GameCore::DynamicString*, ::System::Boolean, ::RPG::GameCore::DynamicString*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKKAKHININL_FBHHGMHOCLA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_AIJHHGPIBJG = ::System::Boolean (*)(::Il2CppObject*, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AIJHHGPIBJG { static constexpr ::std::uintptr_t rva = 0x16F13F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIJHHGPIBJG"; using Fn = Fn_AIJHHGPIBJG; };
    static ::System::Boolean AIJHHGPIBJG(::Il2CppObject* a1, ::System::Boolean a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKKAKHININL_AIJHHGPIBJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKKAKHININL_AIJHHGPIBJG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKKAKHININL) == 0x10, "EKKAKHININL size mismatch");
UNITYSDK_DIAG_POP
