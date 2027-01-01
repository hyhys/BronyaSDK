#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNJBNBIOLAJ_CTOR_OFFSET UNITYSDK_OFFSET(0x175B4F40)
#define GNJBNBIOLAJ_GET_NAME_OFFSET UNITYSDK_OFFSET(0x175B5040)
#define GNJBNBIOLAJ_MNLDMBGAJIF_OFFSET UNITYSDK_OFFSET(0x175B5050)
#define GNJBNBIOLAJ_DKDLBLLMPNE_OFFSET UNITYSDK_OFFSET(0x175B4FC0)

namespace offsets {
struct GNJBNBIOLAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64683u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBJAENMIKEJ = 0x10u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_AIKAPJELHNK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175B4F40u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x175B5040u;
    static constexpr ::std::uintptr_t kRva_MNLDMBGAJIF = 0x175B5050u;
    static constexpr ::std::uintptr_t kRva_DKDLBLLMPNE = 0x175B4FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNJBNBIOLAJ_TypeDefinitionIndex = 64683u;
#pragma pack(push, 1)
class GNJBNBIOLAJ : public ::Il2CppObject {
public:
    ::Il2CppObject* PBJAENMIKEJ; // 0x10
    ::System::String* m_Name_k_u_BackingField; // 0x18
    ::System::Int16 AIKAPJELHNK; // 0x20
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Int16, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175B4F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Int16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNJBNBIOLAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNJBNBIOLAJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x175B5040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNJBNBIOLAJ_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNJBNBIOLAJ_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MNLDMBGAJIF = ::System::Int16 (*)(void*, const ::MethodInfo*);
    struct Hook_MNLDMBGAJIF { static constexpr ::std::uintptr_t rva = 0x175B5050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNLDMBGAJIF"; using Fn = Fn_MNLDMBGAJIF; };
    ::System::Int16 MNLDMBGAJIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNJBNBIOLAJ_MNLDMBGAJIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNJBNBIOLAJ_MNLDMBGAJIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DKDLBLLMPNE = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_DKDLBLLMPNE { static constexpr ::std::uintptr_t rva = 0x175B4FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKDLBLLMPNE"; using Fn = Fn_DKDLBLLMPNE; };
    ::System::Void DKDLBLLMPNE(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNJBNBIOLAJ_DKDLBLLMPNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNJBNBIOLAJ_DKDLBLLMPNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNJBNBIOLAJ) == 0x28, "GNJBNBIOLAJ size mismatch");
static_assert(offsetof(GNJBNBIOLAJ, PBJAENMIKEJ) == 0x10, "GNJBNBIOLAJ.PBJAENMIKEJ offset mismatch");
static_assert(offsetof(GNJBNBIOLAJ, m_Name_k_u_BackingField) == 0x18, "GNJBNBIOLAJ.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(GNJBNBIOLAJ, AIKAPJELHNK) == 0x20, "GNJBNBIOLAJ.AIKAPJELHNK offset mismatch");
UNITYSDK_DIAG_POP
