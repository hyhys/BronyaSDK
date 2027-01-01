#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/cf/CFGFAHEKNPD.h"

#define KLJAAEGOFFH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E531470)
#define KLJAAEGOFFH_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1E531350)
#define KLJAAEGOFFH_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x1E531360)
#define KLJAAEGOFFH_NCLOMPDLJPB_OFFSET UNITYSDK_OFFSET(0x1E531370)
#define KLJAAEGOFFH_EDBDAAKMDFI_OFFSET UNITYSDK_OFFSET(0x1E5313F0)

namespace offsets {
struct KLJAAEGOFFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43390u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Count_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E531470u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x1E531350u;
    static constexpr ::std::uintptr_t kRva_set_Count = 0x1E531360u;
    static constexpr ::std::uintptr_t kRva_NCLOMPDLJPB = 0x1E531370u;
    static constexpr int kSlot_NCLOMPDLJPB = 4;
    static constexpr ::std::uintptr_t kRva_EDBDAAKMDFI = 0x1E5313F0u;
    static constexpr int kSlot_EDBDAAKMDFI = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLJAAEGOFFH_TypeDefinitionIndex = 43390u;
#pragma pack(push, 1)
class KLJAAEGOFFH : public ::CFGFAHEKNPD {
public:
    ::System::Int32 m_Count_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E531470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLJAAEGOFFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLJAAEGOFFH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x1E531350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLJAAEGOFFH_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLJAAEGOFFH_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Count = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Count { static constexpr ::std::uintptr_t rva = 0x1E531360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Count"; using Fn = Fn_set_Count; };
    ::System::Void set_Count(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLJAAEGOFFH_SET_COUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLJAAEGOFFH_SET_COUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCLOMPDLJPB = ::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_NCLOMPDLJPB { static constexpr ::std::uintptr_t rva = 0x1E531370u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NCLOMPDLJPB"; using Fn = Fn_NCLOMPDLJPB; };
    ::System::Boolean NCLOMPDLJPB(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLJAAEGOFFH_NCLOMPDLJPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLJAAEGOFFH_NCLOMPDLJPB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NCLOMPDLJPB(::NKIJFPHFJCO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_EDBDAAKMDFI = ::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_EDBDAAKMDFI { static constexpr ::std::uintptr_t rva = 0x1E5313F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EDBDAAKMDFI"; using Fn = Fn_EDBDAAKMDFI; };
    ::System::Boolean EDBDAAKMDFI(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLJAAEGOFFH_EDBDAAKMDFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLJAAEGOFFH_EDBDAAKMDFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EDBDAAKMDFI(::NKIJFPHFJCO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLJAAEGOFFH) == 0x20, "KLJAAEGOFFH size mismatch");
static_assert(offsetof(KLJAAEGOFFH, m_Count_k_u_BackingField) == 0x18, "KLJAAEGOFFH.m_Count_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
