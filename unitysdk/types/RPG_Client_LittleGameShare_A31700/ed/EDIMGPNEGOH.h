#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EDIMGPNEGOH_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E5BFA10)

namespace offsets {
struct EDIMGPNEGOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38804u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DEPKIKFKLBI = 0x47580u;
    static constexpr ::std::uint32_t kStatic_KOHOELBIIJF = 0x105C0u;
    static constexpr ::std::uint32_t kStatic_LPHOKJHCNNG = 0x105C4u;
    static constexpr ::std::uint32_t kStatic_INCCLPMEGBI = 0x105C8u;
    static constexpr ::std::uint32_t kStatic_NHALKPBPGAP = 0x105CCu;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E5BFA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDIMGPNEGOH_TypeDefinitionIndex = 38804u;
#pragma pack(push, 1)
class EDIMGPNEGOH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::JNJBKCEDKLP>** StaticGet_DEPKIKFKLBI() noexcept {
        return reinterpret_cast<::Il2CppArray<::JNJBKCEDKLP>**>(::Il2CppClass::GetStaticFieldFromIndex(EDIMGPNEGOH_TypeDefinitionIndex, 0x47580u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_KOHOELBIIJF() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EDIMGPNEGOH_TypeDefinitionIndex, 0x105C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LPHOKJHCNNG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EDIMGPNEGOH_TypeDefinitionIndex, 0x105C4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_INCCLPMEGBI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EDIMGPNEGOH_TypeDefinitionIndex, 0x105C8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NHALKPBPGAP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EDIMGPNEGOH_TypeDefinitionIndex, 0x105CCu));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E5BFA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIMGPNEGOH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIMGPNEGOH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDIMGPNEGOH) == 0x10, "EDIMGPNEGOH size mismatch");
UNITYSDK_DIAG_POP
