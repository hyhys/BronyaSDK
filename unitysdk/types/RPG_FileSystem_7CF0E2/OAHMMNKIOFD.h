#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OAHMMNKIOFD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC9CE30)
#define OAHMMNKIOFD_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC9D210)
#define OAHMMNKIOFD_BIKABOFADBP_OFFSET_2 UNITYSDK_OFFSET(0x1EC97370)
#define OAHMMNKIOFD_DCDDKNNINEB_OFFSET_2 UNITYSDK_OFFSET(0x1EC993C0)

namespace offsets {
struct OAHMMNKIOFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45659u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JNAMGBBBNII = 0x1090u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC9CE30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC9D210u;
    static constexpr ::std::uintptr_t kRva_BIKABOFADBP_2 = 0x1EC97370u;
    static constexpr ::std::uintptr_t kRva_DCDDKNNINEB_2 = 0x1EC993C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAHMMNKIOFD_TypeDefinitionIndex = 45659u;
#pragma pack(push, 1)
class OAHMMNKIOFD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_JNAMGBBBNII() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(OAHMMNKIOFD_TypeDefinitionIndex, 0x1090u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC9CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHMMNKIOFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHMMNKIOFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC9D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHMMNKIOFD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHMMNKIOFD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BIKABOFADBP_2 = ::System::Int32 (*)(void*, ::System::IO::Stream*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BIKABOFADBP_2 { static constexpr ::std::uintptr_t rva = 0x1EC97370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIKABOFADBP"; using Fn = Fn_BIKABOFADBP_2; };
    ::System::Int32 BIKABOFADBP_2(::System::IO::Stream* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHMMNKIOFD_BIKABOFADBP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IO::Stream*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHMMNKIOFD_BIKABOFADBP_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DCDDKNNINEB_2 = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DCDDKNNINEB_2 { static constexpr ::std::uintptr_t rva = 0x1EC993C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCDDKNNINEB"; using Fn = Fn_DCDDKNNINEB_2; };
    ::System::Void DCDDKNNINEB_2(::System::IO::Stream* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHMMNKIOFD_DCDDKNNINEB_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHMMNKIOFD_DCDDKNNINEB_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAHMMNKIOFD) == 0x10, "OAHMMNKIOFD size mismatch");
UNITYSDK_DIAG_POP
