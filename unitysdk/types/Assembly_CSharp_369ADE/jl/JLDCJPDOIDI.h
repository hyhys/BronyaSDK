#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLDCJPDOIDI_CTOR_OFFSET UNITYSDK_OFFSET(0xC152800)
#define JLDCJPDOIDI_DDILOMDLLHD_OFFSET UNITYSDK_OFFSET(0xC151AC0)
#define JLDCJPDOIDI_DDILOMDLLHD_OFFSET_2 UNITYSDK_OFFSET(0xC151B10)
#define JLDCJPDOIDI_ODFNMHPLNFN_OFFSET UNITYSDK_OFFSET(0xC151FD0)
#define JLDCJPDOIDI_KEGJKOHAPHJ_OFFSET UNITYSDK_OFFSET(0xC152540)

namespace offsets {
struct JLDCJPDOIDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71045u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC152800u;
    static constexpr ::std::uintptr_t kRva_DDILOMDLLHD = 0xC151AC0u;
    static constexpr ::std::uintptr_t kRva_DDILOMDLLHD_2 = 0xC151B10u;
    static constexpr ::std::uintptr_t kRva_ODFNMHPLNFN = 0xC151FD0u;
    static constexpr ::std::uintptr_t kRva_KEGJKOHAPHJ = 0xC152540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLDCJPDOIDI_TypeDefinitionIndex = 71045u;
#pragma pack(push, 1)
class JLDCJPDOIDI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC152800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLDCJPDOIDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLDCJPDOIDI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DDILOMDLLHD = ::RPG::Client::ScheduleData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_DDILOMDLLHD { static constexpr ::std::uintptr_t rva = 0xC151AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDILOMDLLHD"; using Fn = Fn_DDILOMDLLHD; };
    static ::RPG::Client::ScheduleData* DDILOMDLLHD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLDCJPDOIDI_DDILOMDLLHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLDCJPDOIDI_DDILOMDLLHD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DDILOMDLLHD_2 = ::RPG::Client::ScheduleData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DDILOMDLLHD_2 { static constexpr ::std::uintptr_t rva = 0xC151B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDILOMDLLHD"; using Fn = Fn_DDILOMDLLHD_2; };
    static ::RPG::Client::ScheduleData* DDILOMDLLHD_2(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLDCJPDOIDI_DDILOMDLLHD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLDCJPDOIDI_DDILOMDLLHD_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ODFNMHPLNFN = ::RPG::Client::ScheduleData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ODFNMHPLNFN { static constexpr ::std::uintptr_t rva = 0xC151FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODFNMHPLNFN"; using Fn = Fn_ODFNMHPLNFN; };
    static ::RPG::Client::ScheduleData* ODFNMHPLNFN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLDCJPDOIDI_ODFNMHPLNFN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLDCJPDOIDI_ODFNMHPLNFN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KEGJKOHAPHJ = ::RPG::Client::ScheduleData* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KEGJKOHAPHJ { static constexpr ::std::uintptr_t rva = 0xC152540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEGJKOHAPHJ"; using Fn = Fn_KEGJKOHAPHJ; };
    static ::RPG::Client::ScheduleData* KEGJKOHAPHJ(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLDCJPDOIDI_KEGJKOHAPHJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLDCJPDOIDI_KEGJKOHAPHJ_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLDCJPDOIDI) == 0x10, "JLDCJPDOIDI size mismatch");
UNITYSDK_DIAG_POP
