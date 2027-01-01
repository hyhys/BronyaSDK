#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_PHANTOMPLAYERFRAMEFLOATDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA24610)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_PHANTOMPLAYERFRAMEFLOATDATA_LERP_OFFSET UNITYSDK_OFFSET(0x1EA24570)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct PhantomPlayerFrameFloatData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45228u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA24610u;
    static constexpr ::std::uintptr_t kRva_Lerp = 0x1EA24570u;
    static constexpr int kSlot_Lerp = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhantomPlayerFrameFloatData_TypeDefinitionIndex = 45228u;
#pragma pack(push, 1)
class PhantomPlayerFrameFloatData : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA24610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_PHANTOMPLAYERFRAMEFLOATDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_PHANTOMPLAYERFRAMEFLOATDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Lerp = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Lerp { static constexpr ::std::uintptr_t rva = 0x1EA24570u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Lerp"; using Fn = Fn_Lerp; };
    ::System::Single Lerp(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_PHANTOMPLAYERFRAMEFLOATDATA_LERP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_PHANTOMPLAYERFRAMEFLOATDATA_LERP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Single CallVirtual_Lerp(::System::Single a1, ::System::Single a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client::LittleGame::FiveDim
