#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_JCNCJLELEDH_CCTOR_OFFSET UNITYSDK_OFFSET(0xDC5F870)

namespace RPG::Client {
namespace offsets {
struct CharMatCameraPropOverrideBehavior__JCNCJLELEDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73574u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_PDMMPILIOOP = 0x16170u;
    static constexpr ::std::uint32_t kStatic_JLBMNAEKKNG = 0x16174u;
    static constexpr ::std::uint32_t kStatic_AKKHGCJDOKA = 0x16178u;
    static constexpr ::std::uint32_t kStatic_ABNBHPCPLCA = 0x1617Cu;
    static constexpr ::std::uint32_t kStatic_BBGPMKMNEEB = 0x16180u;
    static constexpr ::std::uint32_t kStatic_NLDGNBGDGGC = 0x16184u;
    static constexpr ::std::uint32_t kStatic_CGHKBFJHFDK = 0x16188u;
    static constexpr ::std::uint32_t kStatic_HBFECCDCLKO = 0x1618Cu;
    static constexpr ::std::uint32_t kStatic_HMLIDHGHLBP = 0x16190u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDC5F870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharMatCameraPropOverrideBehavior__JCNCJLELEDH_TypeDefinitionIndex = 73574u;
#pragma pack(push, 1)
class CharMatCameraPropOverrideBehavior__JCNCJLELEDH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_PDMMPILIOOP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharMatCameraPropOverrideBehavior__JCNCJLELEDH_TypeDefinitionIndex, 0x16170u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_JLBMNAEKKNG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharMatCameraPropOverrideBehavior__JCNCJLELEDH_TypeDefinitionIndex, 0x16174u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_AKKHGCJDOKA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharMatCameraPropOverrideBehavior__JCNCJLELEDH_TypeDefinitionIndex, 0x16178u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_ABNBHPCPLCA() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(CharMatCameraPropOverrideBehavior__JCNCJLELEDH_TypeDefinitionIndex, 0x1617Cu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_BBGPMKMNEEB() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(CharMatCameraPropOverrideBehavior__JCNCJLELEDH_TypeDefinitionIndex, 0x16180u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NLDGNBGDGGC() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharMatCameraPropOverrideBehavior__JCNCJLELEDH_TypeDefinitionIndex, 0x16184u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CGHKBFJHFDK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharMatCameraPropOverrideBehavior__JCNCJLELEDH_TypeDefinitionIndex, 0x16188u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HBFECCDCLKO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharMatCameraPropOverrideBehavior__JCNCJLELEDH_TypeDefinitionIndex, 0x1618Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HMLIDHGHLBP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharMatCameraPropOverrideBehavior__JCNCJLELEDH_TypeDefinitionIndex, 0x16190u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDC5F870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_JCNCJLELEDH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_JCNCJLELEDH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharMatCameraPropOverrideBehavior__JCNCJLELEDH) == 0x10, "CharMatCameraPropOverrideBehavior__JCNCJLELEDH size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
