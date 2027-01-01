#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGCLGKCKACE.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/vi/VideoTextureBehavior__VideoCommandType.h"

#define RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_KJIDHIHNHDA_CCTOR_OFFSET UNITYSDK_OFFSET(0xF9004E0)
#define RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_KJIDHIHNHDA_GGINNOFDBFE_OFFSET UNITYSDK_OFFSET(0xF8FF8C0)
#define RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_KJIDHIHNHDA_HLOHBPLAHDB_OFFSET UNITYSDK_OFFSET(0xF900250)

namespace RPG::Client {
namespace offsets {
struct VideoTextureBehavior__KJIDHIHNHDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76572u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x0u;
    static constexpr ::std::size_t kField_MIFHCMJGIHO = 0x8u;
    static constexpr ::std::size_t kField_HKEKKDELNBM = 0x10u;
    static constexpr ::std::size_t kField_BIALKIEJDOL = 0x18u;
    static constexpr ::std::size_t kField_BNIMJJNOLAI = 0x20u;
    static constexpr ::std::size_t kField_FBBHGDEMJJH = 0x28u;
    static constexpr ::std::size_t kField_ANAOOKCOBFJ = 0x48u;
    static constexpr ::std::uint32_t kStatic_NLCDGIPGFDJ = 0x48A60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF9004E0u;
    static constexpr ::std::uintptr_t kRva_GGINNOFDBFE = 0xF8FF8C0u;
    static constexpr ::std::uintptr_t kRva_HLOHBPLAHDB = 0xF900250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VideoTextureBehavior__KJIDHIHNHDA_TypeDefinitionIndex = 76572u;
#pragma pack(push, 1)
struct VideoTextureBehavior__KJIDHIHNHDA {
    ::RPG::Client::VideoTextureBehavior__VideoCommandType GMPGDEINODK; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* MIFHCMJGIHO; // 0x8
    ::System::String* HKEKKDELNBM; // 0x10
    ::System::String* BIALKIEJDOL; // 0x18
    ::System::Boolean BNIMJJNOLAI; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::IGCLGKCKACE FBBHGDEMJJH; // 0x28
    ::System::Action* ANAOOKCOBFJ; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::VideoTextureBehavior__KJIDHIHNHDA* StaticGet_NLCDGIPGFDJ() noexcept {
        return reinterpret_cast<::RPG::Client::VideoTextureBehavior__KJIDHIHNHDA*>(::Il2CppClass::GetStaticFieldFromIndex(VideoTextureBehavior__KJIDHIHNHDA_TypeDefinitionIndex, 0x48A60u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF9004E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_KJIDHIHNHDA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_KJIDHIHNHDA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GGINNOFDBFE = ::RPG::Client::VideoTextureBehavior__KJIDHIHNHDA (*)(::System::String*, ::System::Boolean, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_GGINNOFDBFE { static constexpr ::std::uintptr_t rva = 0xF8FF8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGINNOFDBFE"; using Fn = Fn_GGINNOFDBFE; };
    static ::RPG::Client::VideoTextureBehavior__KJIDHIHNHDA GGINNOFDBFE(::System::String* a1, ::System::Boolean a2, ::System::String* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_KJIDHIHNHDA_GGINNOFDBFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::VideoTextureBehavior__KJIDHIHNHDA (*)(::System::String*, ::System::Boolean, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_KJIDHIHNHDA_GGINNOFDBFE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HLOHBPLAHDB = ::RPG::Client::VideoTextureBehavior__KJIDHIHNHDA (*)(const ::MethodInfo*);
    struct Hook_HLOHBPLAHDB { static constexpr ::std::uintptr_t rva = 0xF900250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLOHBPLAHDB"; using Fn = Fn_HLOHBPLAHDB; };
    static ::RPG::Client::VideoTextureBehavior__KJIDHIHNHDA HLOHBPLAHDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_KJIDHIHNHDA_HLOHBPLAHDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::VideoTextureBehavior__KJIDHIHNHDA (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_KJIDHIHNHDA_HLOHBPLAHDB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VideoTextureBehavior__KJIDHIHNHDA) == 0x50, "VideoTextureBehavior__KJIDHIHNHDA size mismatch");
static_assert(offsetof(VideoTextureBehavior__KJIDHIHNHDA, GMPGDEINODK) == 0x0, "VideoTextureBehavior__KJIDHIHNHDA.GMPGDEINODK offset mismatch");
static_assert(offsetof(VideoTextureBehavior__KJIDHIHNHDA, MIFHCMJGIHO) == 0x8, "VideoTextureBehavior__KJIDHIHNHDA.MIFHCMJGIHO offset mismatch");
static_assert(offsetof(VideoTextureBehavior__KJIDHIHNHDA, HKEKKDELNBM) == 0x10, "VideoTextureBehavior__KJIDHIHNHDA.HKEKKDELNBM offset mismatch");
static_assert(offsetof(VideoTextureBehavior__KJIDHIHNHDA, BIALKIEJDOL) == 0x18, "VideoTextureBehavior__KJIDHIHNHDA.BIALKIEJDOL offset mismatch");
static_assert(offsetof(VideoTextureBehavior__KJIDHIHNHDA, BNIMJJNOLAI) == 0x20, "VideoTextureBehavior__KJIDHIHNHDA.BNIMJJNOLAI offset mismatch");
static_assert(offsetof(VideoTextureBehavior__KJIDHIHNHDA, FBBHGDEMJJH) == 0x28, "VideoTextureBehavior__KJIDHIHNHDA.FBBHGDEMJJH offset mismatch");
static_assert(offsetof(VideoTextureBehavior__KJIDHIHNHDA, ANAOOKCOBFJ) == 0x48, "VideoTextureBehavior__KJIDHIHNHDA.ANAOOKCOBFJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
