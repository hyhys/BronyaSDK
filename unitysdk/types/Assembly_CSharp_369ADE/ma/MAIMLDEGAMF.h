#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonopolyEffectShowType.h"

#define MAIMLDEGAMF_CTOR_OFFSET UNITYSDK_OFFSET(0xC86BAE0)
#define MAIMLDEGAMF_BGGPOBJLIMI_OFFSET UNITYSDK_OFFSET(0xC86BCA0)
#define MAIMLDEGAMF_MBLKJMFPIEO_OFFSET UNITYSDK_OFFSET(0xC86BC00)
#define MAIMLDEGAMF_TRIGGER_OFFSET UNITYSDK_OFFSET(0xC86BCE0)
#define MAIMLDEGAMF_EIMIIHEDKFM_OFFSET UNITYSDK_OFFSET(0xC86BE40)
#define MAIMLDEGAMF_GET_ISQUIZ_OFFSET UNITYSDK_OFFSET(0xC86BE90)
#define MAIMLDEGAMF_SET_ISQUIZ_OFFSET UNITYSDK_OFFSET(0xC86BEA0)

namespace offsets {
struct MAIMLDEGAMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69355u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HKAHFHHICEN = 0x10u;
    static constexpr ::std::size_t kField_IHHNMMBAAGN = 0x14u;
    static constexpr ::std::size_t kField_JEGBJPHEHOI = 0x18u;
    static constexpr ::std::size_t kField_m_IsQuiz_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_AEFMIFNNOEK = 0x1Du;
    static constexpr ::std::size_t kField_GDEIGEOELDJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC86BAE0u;
    static constexpr ::std::uintptr_t kRva_BGGPOBJLIMI = 0xC86BCA0u;
    static constexpr int kSlot_BGGPOBJLIMI = 5;
    static constexpr ::std::uintptr_t kRva_MBLKJMFPIEO = 0xC86BC00u;
    static constexpr ::std::uintptr_t kRva_Trigger = 0xC86BCE0u;
    static constexpr int kSlot_Trigger = 4;
    static constexpr ::std::uintptr_t kRva_EIMIIHEDKFM = 0xC86BE40u;
    static constexpr ::std::uintptr_t kRva_get_IsQuiz = 0xC86BE90u;
    static constexpr ::std::uintptr_t kRva_set_IsQuiz = 0xC86BEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MAIMLDEGAMF_TypeDefinitionIndex = 69355u;
#pragma pack(push, 1)
class MAIMLDEGAMF : public ::Il2CppObject {
public:
    ::System::UInt32 HKAHFHHICEN; // 0x10
    ::System::UInt32 IHHNMMBAAGN; // 0x14
    ::System::UInt32 JEGBJPHEHOI; // 0x18
    ::System::Boolean m_IsQuiz_k_u_BackingField; // 0x1C
    ::System::Boolean AEFMIFNNOEK; // 0x1D
    ::std::uint8_t _pad_0x1E[0x2];
    ::RPG::Client::MonopolyEffectShowType GDEIGEOELDJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC86BAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Proto::MonopolyActionResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAIMLDEGAMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAIMLDEGAMF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGGPOBJLIMI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BGGPOBJLIMI { static constexpr ::std::uintptr_t rva = 0xC86BCA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BGGPOBJLIMI"; using Fn = Fn_BGGPOBJLIMI; };
    ::System::Boolean BGGPOBJLIMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAIMLDEGAMF_BGGPOBJLIMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAIMLDEGAMF_BGGPOBJLIMI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BGGPOBJLIMI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MBLKJMFPIEO = ::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*);
    struct Hook_MBLKJMFPIEO { static constexpr ::std::uintptr_t rva = 0xC86BC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBLKJMFPIEO"; using Fn = Fn_MBLKJMFPIEO; };
    ::System::Void MBLKJMFPIEO(::Proto::MonopolyActionResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAIMLDEGAMF_MBLKJMFPIEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAIMLDEGAMF_MBLKJMFPIEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Trigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Trigger { static constexpr ::std::uintptr_t rva = 0xC86BCE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Trigger"; using Fn = Fn_Trigger; };
    ::System::Void Trigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAIMLDEGAMF_TRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAIMLDEGAMF_TRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Trigger() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EIMIIHEDKFM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EIMIIHEDKFM { static constexpr ::std::uintptr_t rva = 0xC86BE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIMIIHEDKFM"; using Fn = Fn_EIMIIHEDKFM; };
    ::System::Void EIMIIHEDKFM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAIMLDEGAMF_EIMIIHEDKFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAIMLDEGAMF_EIMIIHEDKFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsQuiz = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsQuiz { static constexpr ::std::uintptr_t rva = 0xC86BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsQuiz"; using Fn = Fn_get_IsQuiz; };
    ::System::Boolean get_IsQuiz(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAIMLDEGAMF_GET_ISQUIZ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAIMLDEGAMF_GET_ISQUIZ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsQuiz = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsQuiz { static constexpr ::std::uintptr_t rva = 0xC86BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsQuiz"; using Fn = Fn_set_IsQuiz; };
    ::System::Void set_IsQuiz(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAIMLDEGAMF_SET_ISQUIZ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAIMLDEGAMF_SET_ISQUIZ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MAIMLDEGAMF) == 0x28, "MAIMLDEGAMF size mismatch");
static_assert(offsetof(MAIMLDEGAMF, HKAHFHHICEN) == 0x10, "MAIMLDEGAMF.HKAHFHHICEN offset mismatch");
static_assert(offsetof(MAIMLDEGAMF, IHHNMMBAAGN) == 0x14, "MAIMLDEGAMF.IHHNMMBAAGN offset mismatch");
static_assert(offsetof(MAIMLDEGAMF, JEGBJPHEHOI) == 0x18, "MAIMLDEGAMF.JEGBJPHEHOI offset mismatch");
static_assert(offsetof(MAIMLDEGAMF, m_IsQuiz_k_u_BackingField) == 0x1C, "MAIMLDEGAMF.m_IsQuiz_k_u_BackingField offset mismatch");
static_assert(offsetof(MAIMLDEGAMF, AEFMIFNNOEK) == 0x1D, "MAIMLDEGAMF.AEFMIFNNOEK offset mismatch");
static_assert(offsetof(MAIMLDEGAMF, GDEIGEOELDJ) == 0x20, "MAIMLDEGAMF.GDEIGEOELDJ offset mismatch");
UNITYSDK_DIAG_POP
