#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LKLJDMDACFC_PGKCLANAHLC_OFFSET UNITYSDK_OFFSET(0xC7571B0)
#define LKLJDMDACFC_EIIMAEHCGBC_OFFSET UNITYSDK_OFFSET(0xC757280)

namespace offsets {
struct LKLJDMDACFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81410u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PGKCLANAHLC = 0xC7571B0u;
    static constexpr ::std::uintptr_t kRva_EIIMAEHCGBC = 0xC757280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKLJDMDACFC_TypeDefinitionIndex = 81410u;
#pragma pack(push, 1)
class LKLJDMDACFC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PGKCLANAHLC = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::UInt32*, ::System::UInt32*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_PGKCLANAHLC { static constexpr ::std::uintptr_t rva = 0xC7571B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGKCLANAHLC"; using Fn = Fn_PGKCLANAHLC; };
    static ::System::Boolean PGKCLANAHLC(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Int32 a4, ::System::UInt32* a5, ::System::UInt32* a6, ::System::Boolean* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKLJDMDACFC_PGKCLANAHLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::UInt32*, ::System::UInt32*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKLJDMDACFC_PGKCLANAHLC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_EIIMAEHCGBC = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EIIMAEHCGBC { static constexpr ::std::uintptr_t rva = 0xC757280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIIMAEHCGBC"; using Fn = Fn_EIIMAEHCGBC; };
    static ::System::Boolean EIIMAEHCGBC(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKLJDMDACFC_EIIMAEHCGBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKLJDMDACFC_EIIMAEHCGBC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKLJDMDACFC) == 0x10, "LKLJDMDACFC size mismatch");
UNITYSDK_DIAG_POP
