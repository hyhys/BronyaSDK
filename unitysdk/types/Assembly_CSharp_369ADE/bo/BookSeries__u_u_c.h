#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BOOKSERIES_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDB4AA00)
#define RPG_CLIENT_BOOKSERIES_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDB4AA40)
#define RPG_CLIENT_BOOKSERIES_U_U_C_GETBOOKS_B_5_0_OFFSET UNITYSDK_OFFSET(0xDB4AA50)
#define RPG_CLIENT_BOOKSERIES_U_U_C_GET_HASAUDIOCONTENT_B_53_0_OFFSET UNITYSDK_OFFSET(0xDB4AB10)

namespace RPG::Client {
namespace offsets {
struct BookSeries__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69507u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x6C5C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_53_0 = 0x6C5C8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6C5D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDB4AA00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB4AA40u;
    static constexpr ::std::uintptr_t kRva_m_GetBooks_b_u_5_0 = 0xDB4AA50u;
    static constexpr ::std::uintptr_t kRva__get_HasAudioContent_b_u_53_0 = 0xDB4AB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BookSeries__u_u_c_TypeDefinitionIndex = 69507u;
#pragma pack(push, 1)
class BookSeries__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BookSeries__u_u_c_TypeDefinitionIndex, 0x6C5C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_53_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BookSeries__u_u_c_TypeDefinitionIndex, 0x6C5C8u));
    }
    [[nodiscard]] static ::RPG::Client::BookSeries__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::BookSeries__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BookSeries__u_u_c_TypeDefinitionIndex, 0x6C5D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDB4AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB4AA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBooks_b_u_5_0 = ::System::Int32 (*)(void*, ::RPG::Client::Book*, ::RPG::Client::Book*, const ::MethodInfo*);
    struct Hook_m_GetBooks_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xDB4AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetBooks>b__5_0"; using Fn = Fn_m_GetBooks_b_u_5_0; };
    ::System::Int32 m_GetBooks_b_u_5_0(::RPG::Client::Book* a1, ::RPG::Client::Book* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_U_U_C_GETBOOKS_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::Book*, ::RPG::Client::Book*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_U_U_C_GETBOOKS_B_5_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__get_HasAudioContent_b_u_53_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__get_HasAudioContent_b_u_53_0 { static constexpr ::std::uintptr_t rva = 0xDB4AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_HasAudioContent>b__53_0"; using Fn = Fn__get_HasAudioContent_b_u_53_0; };
    ::System::Boolean _get_HasAudioContent_b_u_53_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_U_U_C_GET_HASAUDIOCONTENT_B_53_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_U_U_C_GET_HASAUDIOCONTENT_B_53_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BookSeries__u_u_c) == 0x10, "BookSeries__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
