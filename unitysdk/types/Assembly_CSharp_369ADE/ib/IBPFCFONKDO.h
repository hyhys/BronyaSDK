#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IBPFCFONKDO_CCTOR_OFFSET UNITYSDK_OFFSET(0x17936F80)
#define IBPFCFONKDO_ONBOPPDBBKK_OFFSET UNITYSDK_OFFSET(0x17936B90)
#define IBPFCFONKDO_PNMOACAMJLH_OFFSET UNITYSDK_OFFSET(0x17936D10)

namespace offsets {
struct IBPFCFONKDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81440u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EJGOBHAICFK = 0x19EF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17936F80u;
    static constexpr ::std::uintptr_t kRva_ONBOPPDBBKK = 0x17936B90u;
    static constexpr ::std::uintptr_t kRva_PNMOACAMJLH = 0x17936D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBPFCFONKDO_TypeDefinitionIndex = 81440u;
#pragma pack(push, 1)
class IBPFCFONKDO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_EJGOBHAICFK() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IBPFCFONKDO_TypeDefinitionIndex, 0x19EF0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17936F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBPFCFONKDO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBPFCFONKDO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ONBOPPDBBKK = ::System::Boolean (*)(::JMHHBMNIJJB*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ONBOPPDBBKK { static constexpr ::std::uintptr_t rva = 0x17936B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONBOPPDBBKK"; using Fn = Fn_ONBOPPDBBKK; };
    static ::System::Boolean ONBOPPDBBKK(::JMHHBMNIJJB* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBPFCFONKDO_ONBOPPDBBKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JMHHBMNIJJB*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBPFCFONKDO_ONBOPPDBBKK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PNMOACAMJLH = ::System::Boolean (*)(::JMHHBMNIJJB*, const ::MethodInfo*);
    struct Hook_PNMOACAMJLH { static constexpr ::std::uintptr_t rva = 0x17936D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNMOACAMJLH"; using Fn = Fn_PNMOACAMJLH; };
    static ::System::Boolean PNMOACAMJLH(::JMHHBMNIJJB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBPFCFONKDO_PNMOACAMJLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JMHHBMNIJJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBPFCFONKDO_PNMOACAMJLH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBPFCFONKDO) == 0x10, "IBPFCFONKDO size mismatch");
UNITYSDK_DIAG_POP
