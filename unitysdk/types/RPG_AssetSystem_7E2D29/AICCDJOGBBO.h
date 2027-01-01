#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AICCDJOGBBO_DFOJLPDONJP_OFFSET UNITYSDK_OFFSET(0x1E3F8440)
#define AICCDJOGBBO_KDNBABDFBLB_OFFSET UNITYSDK_OFFSET(0x1E3F8830)
#define AICCDJOGBBO_JEOEAFMGOBC_OFFSET UNITYSDK_OFFSET(0x1E3F88E0)

namespace offsets {
struct AICCDJOGBBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43128u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DFOJLPDONJP = 0x1E3F8440u;
    static constexpr ::std::uintptr_t kRva_KDNBABDFBLB = 0x1E3F8830u;
    static constexpr ::std::uintptr_t kRva_JEOEAFMGOBC = 0x1E3F88E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AICCDJOGBBO_TypeDefinitionIndex = 43128u;
#pragma pack(push, 1)
class AICCDJOGBBO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DFOJLPDONJP = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DFOJLPDONJP { static constexpr ::std::uintptr_t rva = 0x1E3F8440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFOJLPDONJP"; using Fn = Fn_DFOJLPDONJP; };
    static ::System::Boolean DFOJLPDONJP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AICCDJOGBBO_DFOJLPDONJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AICCDJOGBBO_DFOJLPDONJP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KDNBABDFBLB = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_KDNBABDFBLB { static constexpr ::std::uintptr_t rva = 0x1E3F8830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDNBABDFBLB"; using Fn = Fn_KDNBABDFBLB; };
    static ::System::Boolean KDNBABDFBLB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AICCDJOGBBO_KDNBABDFBLB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AICCDJOGBBO_KDNBABDFBLB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JEOEAFMGOBC = ::HJEIEIFLDGN* (*)(::System::String*, ::RPG::Client::BundleType, const ::MethodInfo*);
    struct Hook_JEOEAFMGOBC { static constexpr ::std::uintptr_t rva = 0x1E3F88E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEOEAFMGOBC"; using Fn = Fn_JEOEAFMGOBC; };
    static ::HJEIEIFLDGN* JEOEAFMGOBC(::System::String* a1, ::RPG::Client::BundleType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AICCDJOGBBO_JEOEAFMGOBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HJEIEIFLDGN* (*)(::System::String*, ::RPG::Client::BundleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AICCDJOGBBO_JEOEAFMGOBC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AICCDJOGBBO) == 0x10, "AICCDJOGBBO size mismatch");
UNITYSDK_DIAG_POP
