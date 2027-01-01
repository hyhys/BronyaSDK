#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_INTRODUCE_INTRODUCEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE731560)
#define RPG_CLIENT_INTRODUCE_INTRODUCEVIEWMODEL_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xE731470)
#define RPG_CLIENT_INTRODUCE_INTRODUCEVIEWMODEL_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE7314E0)
#define RPG_CLIENT_INTRODUCE_INTRODUCEVIEWMODEL_TRYCREATE_OFFSET UNITYSDK_OFFSET(0xE7313C0)

namespace RPG::Client::Introduce {
namespace offsets {
struct IntroduceViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85169u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE731560u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xE731470u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE7314E0u;
    static constexpr ::std::uintptr_t kRva_TryCreate = 0xE7313C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IntroduceViewModel_TypeDefinitionIndex = 85169u;
#pragma pack(push, 1)
class IntroduceViewModel : public ::Il2CppObject {
public:
    ::RPG::GameCore::IntroDataRow* m_Row; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::IntroDataRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE731560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::IntroDataRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INTRODUCE_INTRODUCEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IntroDataRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INTRODUCE_INTRODUCEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xE731470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INTRODUCE_INTRODUCEVIEWMODEL_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INTRODUCE_INTRODUCEVIEWMODEL_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE7314E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INTRODUCE_INTRODUCEVIEWMODEL_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INTRODUCE_INTRODUCEVIEWMODEL_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryCreate = ::RPG::Client::Introduce::IntroduceViewModel* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_TryCreate { static constexpr ::std::uintptr_t rva = 0xE7313C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreate"; using Fn = Fn_TryCreate; };
    static ::RPG::Client::Introduce::IntroduceViewModel* TryCreate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INTRODUCE_INTRODUCEVIEWMODEL_TRYCREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Introduce::IntroduceViewModel* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INTRODUCE_INTRODUCEVIEWMODEL_TRYCREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IntroduceViewModel) == 0x18, "IntroduceViewModel size mismatch");
static_assert(offsetof(IntroduceViewModel, m_Row) == 0x10, "IntroduceViewModel.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Introduce
