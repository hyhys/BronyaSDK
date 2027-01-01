#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BOOKSERIES_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDB4AB70)
#define RPG_CLIENT_BOOKSERIES_U_U_C_U_DISPLAYCLASS7_0_GETBOOKBYINDEX_B_0_OFFSET UNITYSDK_OFFSET(0xDB4AB80)

namespace RPG::Client {
namespace offsets {
struct BookSeries__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69508u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_index = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB4AB70u;
    static constexpr ::std::uintptr_t kRva_m_GetBookByIndex_b_u_0 = 0xDB4AB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BookSeries__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 69508u;
#pragma pack(push, 1)
class BookSeries__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::System::UInt32 index; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB4AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBookByIndex_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::Book*, const ::MethodInfo*);
    struct Hook_m_GetBookByIndex_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDB4AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetBookByIndex>b__0"; using Fn = Fn_m_GetBookByIndex_b_u_0; };
    ::System::Boolean m_GetBookByIndex_b_u_0(::RPG::Client::Book* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_U_U_C_U_DISPLAYCLASS7_0_GETBOOKBYINDEX_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Book*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_U_U_C_U_DISPLAYCLASS7_0_GETBOOKBYINDEX_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BookSeries__u_u_c_u_DisplayClass7_0) == 0x18, "BookSeries__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(BookSeries__u_u_c_u_DisplayClass7_0, index) == 0x10, "BookSeries__u_u_c_u_DisplayClass7_0.index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
