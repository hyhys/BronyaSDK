#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBFKEKEDOGD_CCTOR_OFFSET UNITYSDK_OFFSET(0xF5D3BD0)
#define DBFKEKEDOGD_JCIHMJGKNGG_OFFSET UNITYSDK_OFFSET(0xF5D3AE0)

namespace offsets {
struct DBFKEKEDOGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51413u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DPLKOLBOGDI = 0x1FD40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF5D3BD0u;
    static constexpr ::std::uintptr_t kRva_JCIHMJGKNGG = 0xF5D3AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBFKEKEDOGD_TypeDefinitionIndex = 51413u;
#pragma pack(push, 1)
class DBFKEKEDOGD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::Type*>** StaticGet_DPLKOLBOGDI() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(DBFKEKEDOGD_TypeDefinitionIndex, 0x1FD40u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF5D3BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBFKEKEDOGD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBFKEKEDOGD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JCIHMJGKNGG = ::System::Type* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_JCIHMJGKNGG { static constexpr ::std::uintptr_t rva = 0xF5D3AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCIHMJGKNGG"; using Fn = Fn_JCIHMJGKNGG; };
    static ::System::Type* JCIHMJGKNGG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBFKEKEDOGD_JCIHMJGKNGG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBFKEKEDOGD_JCIHMJGKNGG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBFKEKEDOGD) == 0x10, "DBFKEKEDOGD size mismatch");
UNITYSDK_DIAG_POP
