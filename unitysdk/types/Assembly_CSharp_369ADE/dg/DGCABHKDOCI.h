#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DGCABHKDOCI_CIIFIPFOEHG_OFFSET UNITYSDK_OFFSET(0xFE3C560)
#define DGCABHKDOCI_JGOGCOLNFFE_OFFSET UNITYSDK_OFFSET(0xFE3C600)
#define DGCABHKDOCI_JGOGCOLNFFE_OFFSET_2 UNITYSDK_OFFSET(0xFE3C6A0)
#define DGCABHKDOCI_ONJKJJPFKAH_OFFSET UNITYSDK_OFFSET(0xFE3C810)
#define DGCABHKDOCI_OCCCAPKHJLM_OFFSET UNITYSDK_OFFSET(0xFE3C8B0)
#define DGCABHKDOCI_OCCCAPKHJLM_OFFSET_2 UNITYSDK_OFFSET(0xFE3C950)

namespace offsets {
struct DGCABHKDOCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84174u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CIIFIPFOEHG = 0xFE3C560u;
    static constexpr ::std::uintptr_t kRva_JGOGCOLNFFE = 0xFE3C600u;
    static constexpr ::std::uintptr_t kRva_JGOGCOLNFFE_2 = 0xFE3C6A0u;
    static constexpr ::std::uintptr_t kRva_ONJKJJPFKAH = 0xFE3C810u;
    static constexpr ::std::uintptr_t kRva_OCCCAPKHJLM = 0xFE3C8B0u;
    static constexpr ::std::uintptr_t kRva_OCCCAPKHJLM_2 = 0xFE3C950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGCABHKDOCI_TypeDefinitionIndex = 84174u;
#pragma pack(push, 1)
class DGCABHKDOCI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CIIFIPFOEHG = ::System::Boolean (*)(::HFCHPMGNMOM*, const ::MethodInfo*);
    struct Hook_CIIFIPFOEHG { static constexpr ::std::uintptr_t rva = 0xFE3C560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIIFIPFOEHG"; using Fn = Fn_CIIFIPFOEHG; };
    static ::System::Boolean CIIFIPFOEHG(::HFCHPMGNMOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGCABHKDOCI_CIIFIPFOEHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HFCHPMGNMOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGCABHKDOCI_CIIFIPFOEHG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JGOGCOLNFFE = ::IAJGGEMFOMB* (*)(::HFCHPMGNMOM*, const ::MethodInfo*);
    struct Hook_JGOGCOLNFFE { static constexpr ::std::uintptr_t rva = 0xFE3C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGOGCOLNFFE"; using Fn = Fn_JGOGCOLNFFE; };
    static ::IAJGGEMFOMB* JGOGCOLNFFE(::HFCHPMGNMOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGCABHKDOCI_JGOGCOLNFFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IAJGGEMFOMB* (*)(::HFCHPMGNMOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGCABHKDOCI_JGOGCOLNFFE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JGOGCOLNFFE_2 = ::System::Boolean (*)(::HFCHPMGNMOM*, ::IAJGGEMFOMB**, const ::MethodInfo*);
    struct Hook_JGOGCOLNFFE_2 { static constexpr ::std::uintptr_t rva = 0xFE3C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGOGCOLNFFE"; using Fn = Fn_JGOGCOLNFFE_2; };
    static ::System::Boolean JGOGCOLNFFE_2(::HFCHPMGNMOM* a1, ::IAJGGEMFOMB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGCABHKDOCI_JGOGCOLNFFE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HFCHPMGNMOM*, ::IAJGGEMFOMB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGCABHKDOCI_JGOGCOLNFFE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ONJKJJPFKAH = ::System::Boolean (*)(::HFCHPMGNMOM*, const ::MethodInfo*);
    struct Hook_ONJKJJPFKAH { static constexpr ::std::uintptr_t rva = 0xFE3C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONJKJJPFKAH"; using Fn = Fn_ONJKJJPFKAH; };
    static ::System::Boolean ONJKJJPFKAH(::HFCHPMGNMOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGCABHKDOCI_ONJKJJPFKAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HFCHPMGNMOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGCABHKDOCI_ONJKJJPFKAH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OCCCAPKHJLM = ::ILOOAAOHIIG* (*)(::HFCHPMGNMOM*, const ::MethodInfo*);
    struct Hook_OCCCAPKHJLM { static constexpr ::std::uintptr_t rva = 0xFE3C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCCCAPKHJLM"; using Fn = Fn_OCCCAPKHJLM; };
    static ::ILOOAAOHIIG* OCCCAPKHJLM(::HFCHPMGNMOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGCABHKDOCI_OCCCAPKHJLM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ILOOAAOHIIG* (*)(::HFCHPMGNMOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGCABHKDOCI_OCCCAPKHJLM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OCCCAPKHJLM_2 = ::System::Boolean (*)(::HFCHPMGNMOM*, ::ILOOAAOHIIG**, const ::MethodInfo*);
    struct Hook_OCCCAPKHJLM_2 { static constexpr ::std::uintptr_t rva = 0xFE3C950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCCCAPKHJLM"; using Fn = Fn_OCCCAPKHJLM_2; };
    static ::System::Boolean OCCCAPKHJLM_2(::HFCHPMGNMOM* a1, ::ILOOAAOHIIG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGCABHKDOCI_OCCCAPKHJLM_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HFCHPMGNMOM*, ::ILOOAAOHIIG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGCABHKDOCI_OCCCAPKHJLM_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGCABHKDOCI) == 0x10, "DGCABHKDOCI size mismatch");
UNITYSDK_DIAG_POP
