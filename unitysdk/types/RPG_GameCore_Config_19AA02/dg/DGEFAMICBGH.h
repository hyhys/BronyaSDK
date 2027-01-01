#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DGEFAMICBGH_KNFNOJELBKN_OFFSET UNITYSDK_OFFSET(0x1ED617F0)
#define DGEFAMICBGH_DKMDDHAKNLH_OFFSET UNITYSDK_OFFSET(0x1ED61860)

namespace offsets {
struct DGEFAMICBGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25992u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ADJKPAMMILM = 0x50F90u;
    static constexpr ::std::uintptr_t kRva_KNFNOJELBKN = 0x1ED617F0u;
    static constexpr ::std::uintptr_t kRva_DKMDDHAKNLH = 0x1ED61860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGEFAMICBGH_TypeDefinitionIndex = 25992u;
#pragma pack(push, 1)
class DGEFAMICBGH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::PriorityConfigList** StaticGet_ADJKPAMMILM() noexcept {
        return reinterpret_cast<::RPG::GameCore::PriorityConfigList**>(::Il2CppClass::GetStaticFieldFromIndex(DGEFAMICBGH_TypeDefinitionIndex, 0x50F90u));
    }
    using Fn_KNFNOJELBKN = ::RPG::GameCore::PriorityConfigList* (*)(const ::MethodInfo*);
    struct Hook_KNFNOJELBKN { static constexpr ::std::uintptr_t rva = 0x1ED617F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNFNOJELBKN"; using Fn = Fn_KNFNOJELBKN; };
    static ::RPG::GameCore::PriorityConfigList* KNFNOJELBKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGEFAMICBGH_KNFNOJELBKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PriorityConfigList* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGEFAMICBGH_KNFNOJELBKN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DKMDDHAKNLH = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DKMDDHAKNLH { static constexpr ::std::uintptr_t rva = 0x1ED61860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKMDDHAKNLH"; using Fn = Fn_DKMDDHAKNLH; };
    static ::System::Void DKMDDHAKNLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGEFAMICBGH_DKMDDHAKNLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGEFAMICBGH_DKMDDHAKNLH_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGEFAMICBGH) == 0x10, "DGEFAMICBGH size mismatch");
UNITYSDK_DIAG_POP
