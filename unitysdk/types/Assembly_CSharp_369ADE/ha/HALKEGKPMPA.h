#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define HALKEGKPMPA_CTOR_OFFSET UNITYSDK_OFFSET(0x17636480)
#define HALKEGKPMPA_LMBNLLNGEID_OFFSET UNITYSDK_OFFSET(0x17636490)
#define HALKEGKPMPA_LMBNLLNGEID_OFFSET_2 UNITYSDK_OFFSET(0x176365D0)
#define HALKEGKPMPA_DOBKNBECLFJ_OFFSET UNITYSDK_OFFSET(0x176367A0)
#define HALKEGKPMPA_DILMDKHCANG_OFFSET UNITYSDK_OFFSET(0x17636520)

namespace offsets {
struct HALKEGKPMPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81036u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KOMJFGKDKAJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17636480u;
    static constexpr ::std::uintptr_t kRva_LMBNLLNGEID = 0x17636490u;
    static constexpr ::std::uintptr_t kRva_LMBNLLNGEID_2 = 0x176365D0u;
    static constexpr ::std::uintptr_t kRva_DOBKNBECLFJ = 0x176367A0u;
    static constexpr ::std::uintptr_t kRva_DILMDKHCANG = 0x17636520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HALKEGKPMPA_TypeDefinitionIndex = 81036u;
#pragma pack(push, 1)
class HALKEGKPMPA : public ::Il2CppObject {
public:
    using m_ApplyDamageAsync_d_u_3 = ::HALKEGKPMPA__m_ApplyDamageAsync_d_u_3;
    ::AIHGFBFOEIP* KOMJFGKDKAJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AIHGFBFOEIP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17636480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AIHGFBFOEIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALKEGKPMPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIHGFBFOEIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALKEGKPMPA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMBNLLNGEID = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_LMBNLLNGEID { static constexpr ::std::uintptr_t rva = 0x17636490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBNLLNGEID"; using Fn = Fn_LMBNLLNGEID; };
    ::System::Int32 LMBNLLNGEID(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALKEGKPMPA_LMBNLLNGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALKEGKPMPA_LMBNLLNGEID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LMBNLLNGEID_2 = ::System::Int32 (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LMBNLLNGEID_2 { static constexpr ::std::uintptr_t rva = 0x176365D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBNLLNGEID"; using Fn = Fn_LMBNLLNGEID_2; };
    ::System::Int32 LMBNLLNGEID_2(::System::Int32 a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALKEGKPMPA_LMBNLLNGEID_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALKEGKPMPA_LMBNLLNGEID_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DOBKNBECLFJ = ::Il2CppObject* (*)(void*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_DOBKNBECLFJ { static constexpr ::std::uintptr_t rva = 0x176367A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOBKNBECLFJ"; using Fn = Fn_DOBKNBECLFJ; };
    ::Il2CppObject* DOBKNBECLFJ(::System::Int32 a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALKEGKPMPA_DOBKNBECLFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALKEGKPMPA_DOBKNBECLFJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DILMDKHCANG = ::HBEGPBBCBDL* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DILMDKHCANG { static constexpr ::std::uintptr_t rva = 0x17636520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DILMDKHCANG"; using Fn = Fn_DILMDKHCANG; };
    ::HBEGPBBCBDL* DILMDKHCANG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALKEGKPMPA_DILMDKHCANG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBEGPBBCBDL* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALKEGKPMPA_DILMDKHCANG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HALKEGKPMPA) == 0x18, "HALKEGKPMPA size mismatch");
static_assert(offsetof(HALKEGKPMPA, KOMJFGKDKAJ) == 0x10, "HALKEGKPMPA.KOMJFGKDKAJ offset mismatch");
UNITYSDK_DIAG_POP
