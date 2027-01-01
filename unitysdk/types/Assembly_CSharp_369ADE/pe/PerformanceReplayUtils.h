#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PERFORMANCEREPLAYUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0xEEB2210)
#define RPG_CLIENT_PERFORMANCEREPLAYUTILS_LOADPERFORMANCESTARTSNAPSHOTWITHBACKUP_OFFSET UNITYSDK_OFFSET(0xEEB11F0)
#define RPG_CLIENT_PERFORMANCEREPLAYUTILS_LOADPERFORMANCESTARTSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xEEB12A0)
#define RPG_CLIENT_PERFORMANCEREPLAYUTILS_WRITETOSTREAM_OFFSET UNITYSDK_OFFSET(0xEEB1A00)
#define RPG_CLIENT_PERFORMANCEREPLAYUTILS_AESENCRYPT_OFFSET UNITYSDK_OFFSET(0xEEB1E90)
#define RPG_CLIENT_PERFORMANCEREPLAYUTILS_AESDECRYPT_OFFSET UNITYSDK_OFFSET(0xEEB1680)
#define RPG_CLIENT_PERFORMANCEREPLAYUTILS_GETPERFORMANCESNAPSHOTFILENAME_OFFSET UNITYSDK_OFFSET(0xEEB14F0)

namespace RPG::Client {
namespace offsets {
struct PerformanceReplayUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64801u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_PerformanceSnapshotOutputPath = 0x2E8E0u;
    static constexpr ::std::uint32_t kStatic_PacketLogFilePath = 0x2E8E8u;
    static constexpr ::std::uint32_t kStatic_ByteExtension = 0x2E8F0u;
    static constexpr ::std::uint32_t kStatic_m_DefaultAESIV = 0x2E8F8u;
    static constexpr ::std::uint32_t kStatic_PerformanceLogPath = 0x2E900u;
    static constexpr ::std::uint32_t kStatic_JsonExtension = 0x2E908u;
    static constexpr ::std::uint32_t kStatic_PerformanceSnapshotLoadPath = 0x2E910u;
    static constexpr ::std::uint32_t kStatic_m_DefaultAESKey = 0x2E918u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEEB2210u;
    static constexpr ::std::uintptr_t kRva_LoadPerformanceStartSnapshotWithBackup = 0xEEB11F0u;
    static constexpr ::std::uintptr_t kRva_LoadPerformanceStartSnapshot = 0xEEB12A0u;
    static constexpr ::std::uintptr_t kRva_WriteToStream = 0xEEB1A00u;
    static constexpr ::std::uintptr_t kRva_AesEncrypt = 0xEEB1E90u;
    static constexpr ::std::uintptr_t kRva_AesDecrypt = 0xEEB1680u;
    static constexpr ::std::uintptr_t kRva_GetPerformanceSnapshotFileName = 0xEEB14F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceReplayUtils_TypeDefinitionIndex = 64801u;
#pragma pack(push, 1)
class PerformanceReplayUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_PerformanceSnapshotOutputPath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PerformanceReplayUtils_TypeDefinitionIndex, 0x2E8E0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_PacketLogFilePath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PerformanceReplayUtils_TypeDefinitionIndex, 0x2E8E8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_ByteExtension() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PerformanceReplayUtils_TypeDefinitionIndex, 0x2E8F0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_DefaultAESIV() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PerformanceReplayUtils_TypeDefinitionIndex, 0x2E8F8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_PerformanceLogPath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PerformanceReplayUtils_TypeDefinitionIndex, 0x2E900u));
    }
    [[nodiscard]] static ::System::String** StaticGet_JsonExtension() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PerformanceReplayUtils_TypeDefinitionIndex, 0x2E908u));
    }
    [[nodiscard]] static ::System::String** StaticGet_PerformanceSnapshotLoadPath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PerformanceReplayUtils_TypeDefinitionIndex, 0x2E910u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_DefaultAESKey() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PerformanceReplayUtils_TypeDefinitionIndex, 0x2E918u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEEB2210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEREPLAYUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEREPLAYUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LoadPerformanceStartSnapshotWithBackup = ::Proto::PerformanceStartSnapshot* (*)(::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, const ::MethodInfo*);
    struct Hook_LoadPerformanceStartSnapshotWithBackup { static constexpr ::std::uintptr_t rva = 0xEEB11F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadPerformanceStartSnapshotWithBackup"; using Fn = Fn_LoadPerformanceStartSnapshotWithBackup; };
    static ::Proto::PerformanceStartSnapshot* LoadPerformanceStartSnapshotWithBackup(::System::UInt32 a1, ::RPG::GameCore::ELevelPerformanceType a2, ::System::UInt32 a3, ::RPG::GameCore::ELevelPerformanceType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEREPLAYUTILS_LOADPERFORMANCESTARTSNAPSHOTWITHBACKUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::PerformanceStartSnapshot* (*)(::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEREPLAYUTILS_LOADPERFORMANCESTARTSNAPSHOTWITHBACKUP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LoadPerformanceStartSnapshot = ::Proto::PerformanceStartSnapshot* (*)(::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, const ::MethodInfo*);
    struct Hook_LoadPerformanceStartSnapshot { static constexpr ::std::uintptr_t rva = 0xEEB12A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadPerformanceStartSnapshot"; using Fn = Fn_LoadPerformanceStartSnapshot; };
    static ::Proto::PerformanceStartSnapshot* LoadPerformanceStartSnapshot(::System::UInt32 a1, ::RPG::GameCore::ELevelPerformanceType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEREPLAYUTILS_LOADPERFORMANCESTARTSNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::PerformanceStartSnapshot* (*)(::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEREPLAYUTILS_LOADPERFORMANCESTARTSNAPSHOT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WriteToStream = ::System::Boolean (*)(::Google::Protobuf::IMessage*, ::System::IO::Stream*, ::System::Boolean, ::System::Boolean, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteToStream { static constexpr ::std::uintptr_t rva = 0xEEB1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteToStream"; using Fn = Fn_WriteToStream; };
    static ::System::Boolean WriteToStream(::Google::Protobuf::IMessage* a1, ::System::IO::Stream* a2, ::System::Boolean a3, ::System::Boolean a4, ::System::String* a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEREPLAYUTILS_WRITETOSTREAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Google::Protobuf::IMessage*, ::System::IO::Stream*, ::System::Boolean, ::System::Boolean, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEREPLAYUTILS_WRITETOSTREAM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_AesEncrypt = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AesEncrypt { static constexpr ::std::uintptr_t rva = 0xEEB1E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AesEncrypt"; using Fn = Fn_AesEncrypt; };
    static ::Il2CppArray<::System::Byte>* AesEncrypt(::Il2CppArray<::System::Byte>* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEREPLAYUTILS_AESENCRYPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEREPLAYUTILS_AESENCRYPT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AesDecrypt = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AesDecrypt { static constexpr ::std::uintptr_t rva = 0xEEB1680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AesDecrypt"; using Fn = Fn_AesDecrypt; };
    static ::Il2CppArray<::System::Byte>* AesDecrypt(::Il2CppArray<::System::Byte>* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEREPLAYUTILS_AESDECRYPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEREPLAYUTILS_AESDECRYPT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPerformanceSnapshotFileName = ::System::String* (*)(::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetPerformanceSnapshotFileName { static constexpr ::std::uintptr_t rva = 0xEEB14F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPerformanceSnapshotFileName"; using Fn = Fn_GetPerformanceSnapshotFileName; };
    static ::System::String* GetPerformanceSnapshotFileName(::System::UInt32 a1, ::RPG::GameCore::ELevelPerformanceType a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEREPLAYUTILS_GETPERFORMANCESNAPSHOTFILENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEREPLAYUTILS_GETPERFORMANCESNAPSHOTFILENAME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceReplayUtils) == 0x10, "PerformanceReplayUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
